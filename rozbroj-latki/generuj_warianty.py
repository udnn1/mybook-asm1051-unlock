import json
import zlib
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
STOCK = bytearray((ROOT / "firmware" / "cfu.bin").read_bytes())
OUT = Path(__file__).resolve().parent / "warianty"
OUT.mkdir(exist_ok=True)

CODE_START = 0x202
CODE_END = 0xEFE8
GATE = 0x50C5
SUM8_FIELD = 0xEFE9
CRC32_FIELD = 0xEFEA
WORD0_FIELD = 0xEFFA
FINALCRC_FIELD = 0xEFFC
POOL_START = CODE_START + 0x0DD2
POOL_END = POOL_START + 16


def sum8(buf):
    return sum(buf[CODE_START:CODE_END]) & 0xFF


def crc32(buf):
    return zlib.crc32(buf[CODE_START:CODE_END]) & 0xFFFFFFFF


def is_submask(new, old):
    return (new & ~old) == 0


def gate_bytes(buf):
    return buf[GATE - 3:GATE + 3].hex()


def solve_pool(base, keep_crc):
    base_crc = crc32(base)
    target_crc = crc32(STOCK)
    variables = []
    for offset in range(POOL_START, POOL_END):
        for bit in range(8):
            mask = 1 << bit
            if base[offset] & mask:
                variables.append((offset, mask))
    n = len(variables)
    if keep_crc:
        effects = []
        for offset, mask in variables:
            changed = bytearray(base)
            changed[offset] &= ~mask
            effects.append(base_crc ^ crc32(changed))
        delta = base_crc ^ target_crc
        rows = []
        for bit in range(32):
            coeff = 0
            for idx, eff in enumerate(effects):
                if eff & (1 << bit):
                    coeff |= 1 << idx
            rows.append([coeff, (delta >> bit) & 1])
        pivots = []
        rank = 0
        for col in range(n):
            found = next((i for i in range(rank, 32) if rows[i][0] & (1 << col)), None)
            if found is None:
                continue
            rows[rank], rows[found] = rows[found], rows[rank]
            for i in range(32):
                if i != rank and rows[i][0] & (1 << col):
                    rows[i][0] ^= rows[rank][0]
                    rows[i][1] ^= rows[rank][1]
            pivots.append(col)
            rank += 1
            if rank == 32:
                break
        for coeff, rhs in rows:
            if coeff == 0 and rhs:
                raise SystemExit("W3 brak rozwiazania crc")
        particular = 0
        for row, col in enumerate(pivots):
            if rows[row][1]:
                particular |= 1 << col
        free = [c for c in range(n) if c not in pivots]
        basis = []
        for col in free:
            vec = 1 << col
            for row, piv in enumerate(pivots):
                if rows[row][0] & (1 << col):
                    vec |= 1 << piv
            basis.append(vec)
        best = None
        vector = particular
        prev = 0
        for number in range(1 << len(basis)):
            gray = number ^ (number >> 1)
            if number:
                vector ^= basis[(gray ^ prev).bit_length() - 1]
            prev = gray
            cleared = 0
            for idx, (offset, mask) in enumerate(variables):
                if vector & (1 << idx):
                    cleared += mask
            new_sum = (sum8(base) - cleared) & 0xFF
            if new_sum & ~STOCK[SUM8_FIELD]:
                continue
            score = (vector.bit_count(), cleared)
            if best is None or score < best[0]:
                best = (score, vector, new_sum)
        if best is None:
            raise SystemExit("W3 brak rozwiazania sum8")
        _, vector, new_sum = best
        out = bytearray(base)
        for idx, (offset, mask) in enumerate(variables):
            if vector & (1 << idx):
                out[offset] &= ~mask
        out[SUM8_FIELD] = new_sum
        return out
    else:
        out = bytearray(base)
        target = sum8(STOCK)
        cur = sum8(out)
        candidates = [v for v in range(target + 1) if is_submask(v, STOCK[SUM8_FIELD]) and v <= cur]
        goal = max(candidates)
        need = cur - goal
        for offset in range(POOL_START, POOL_END):
            for bit in range(7, -1, -1):
                mask = 1 << bit
                if need <= 0:
                    break
                if out[offset] & mask and mask <= need:
                    out[offset] &= ~mask
                    need -= mask
            if need <= 0:
                break
        if need != 0:
            raise SystemExit("W2 nie dobralem puli")
        out[SUM8_FIELD] = goal
        return out


def build():
    manifest = {}
    base = bytearray(STOCK)
    base[GATE] = STOCK[GATE] & ~0x02

    w1 = bytearray(base)
    w2 = solve_pool(base, keep_crc=False)
    w3 = solve_pool(base, keep_crc=True)

    for name, buf, note in [
        ("W1", w1, "sama bramka, sum8 i crc32 niezgodne"),
        ("W2", w2, "bramka + sum8 skompensowany, crc32 niezgodny"),
        ("W3", w3, "bramka + sum8 + crc32 zgodne (crc niezmienione)"),
    ]:
        diffs = [(i, STOCK[i], buf[i]) for i in range(len(buf)) if buf[i] != STOCK[i]]
        all_down = all(is_submask(n, o) for _, o, n in diffs)
        manifest[name] = {
            "note": note,
            "plik": f"cfu-{name}.bin",
            "rozmiar": len(buf),
            "bramka_po": buf[GATE],
            "gate_bytes": gate_bytes(buf),
            "sum8_kod": sum8(buf),
            "sum8_field": buf[SUM8_FIELD],
            "sum8_zgodny": sum8(buf) == buf[SUM8_FIELD],
            "crc32_kod": crc32(buf),
            "crc32_field": int.from_bytes(buf[CRC32_FIELD:CRC32_FIELD + 4], "little"),
            "crc32_zgodny": crc32(buf) == int.from_bytes(buf[CRC32_FIELD:CRC32_FIELD + 4], "little"),
            "word0_field": buf[WORD0_FIELD:WORD0_FIELD + 2].hex(),
            "word0_stock": buf[WORD0_FIELD:WORD0_FIELD + 2] == STOCK[WORD0_FIELD:WORD0_FIELD + 2],
            "finalcrc_field": buf[FINALCRC_FIELD:FINALCRC_FIELD + 4].hex(),
            "finalcrc_stock": buf[FINALCRC_FIELD:FINALCRC_FIELD + 4] == STOCK[FINALCRC_FIELD:FINALCRC_FIELD + 4],
            "liczba_zmian": len(diffs),
            "wszystkie_1_do_0": all_down,
            "zmiany": [[hex(i), hex(o), hex(n)] for i, o, n in diffs],
        }
        (OUT / f"cfu-{name}.bin").write_bytes(buf)

    (OUT / "manifest.json").write_text(json.dumps(manifest, indent=2, ensure_ascii=False))
    for name in ("W1", "W2", "W3"):
        m = manifest[name]
        print(name, m["note"])
        print("  zmian", m["liczba_zmian"], "1->0", m["wszystkie_1_do_0"],
              "sum8_ok", m["sum8_zgodny"], "crc32_ok", m["crc32_zgodny"],
              "word0_stock", m["word0_stock"], "finalcrc_stock", m["finalcrc_stock"])
        print("  bramka", hex(STOCK[GATE]), "->", hex(m["bramka_po"]), "| gate", m["gate_bytes"])


if __name__ == "__main__":
    build()
