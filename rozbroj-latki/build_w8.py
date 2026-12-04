import zlib
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
STOCK = bytearray((ROOT / "firmware" / "cfu.bin").read_bytes())
OUT = ROOT / "rozbroj-latki" / "warianty"

CODE_START = 0x202
CODE_END = 0xEFE8
CRC_TARGET = 0x342E9F40
WORD0 = slice(0xEFFA, 0xEFFC)
FINALCRC = slice(0xEFFC, 0xF000)
SUM8_FIELD = 0xEFE9
POOL_START = 0xFD4
POOL_LEN = 16

OLD = bytes.fromhex("125793")
NEW = bytes.fromhex("7402ff")
LATKI = {0x6D72: "READ10/12", 0x708F: "READ6", 0xC932: "READ16/WRITE16", 0x6FE0: "WRITE?a", 0x986D: "WRITE?b", 0xD6D2: "WRITE?c"}
GATE_OFF = 0x50C5


def crc(buf):
    return zlib.crc32(bytes(buf[CODE_START:CODE_END])) & 0xFFFFFFFF


def sum8(buf):
    return sum(buf[CODE_START:CODE_END]) & 0xFF


for off in LATKI:
    assert bytes(STOCK[off:off + 3]) == OLD, f"miejsce 0x{off:04X} nie pasuje"
assert STOCK[GATE_OFF] == 0x02, "brama enumeracji 0x50C5 nie pasuje"

img = bytearray(STOCK)
for off in LATKI:
    img[off:off + 3] = NEW
img[GATE_OFF] = 0x00

base_crc = crc(img)
delta = base_crc ^ CRC_TARGET

variables = []
for off in range(POOL_START, POOL_START + POOL_LEN):
    for bit in range(8):
        variables.append((off, 1 << bit))

effects = []
for off, mask in variables:
    tmp = bytearray(img)
    tmp[off] ^= mask
    effects.append(base_crc ^ crc(tmp))

n = len(variables)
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
    piv = next((r for r in range(rank, 32) if rows[r][0] & (1 << col)), None)
    if piv is None:
        continue
    rows[rank], rows[piv] = rows[piv], rows[rank]
    for r in range(32):
        if r != rank and rows[r][0] & (1 << col):
            rows[r][0] ^= rows[rank][0]
            rows[r][1] ^= rows[rank][1]
    pivots.append(col)
    rank += 1
    if rank == 32:
        break

for coeff, rhs in rows:
    if coeff == 0 and rhs:
        raise SystemExit("brak rozwiazania CRC")

sol = 0
for r, col in enumerate(pivots):
    if rows[r][1]:
        sol |= 1 << col

for idx, (off, mask) in enumerate(variables):
    if sol & (1 << idx):
        img[off] ^= mask

img[SUM8_FIELD] = sum8(img)

assert crc(img) == CRC_TARGET, "CRC po kompensacji != stock"
assert bytes(img[WORD0]) == bytes(STOCK[WORD0]), "word0 ruszony"
assert bytes(img[FINALCRC]) == bytes(STOCK[FINALCRC]), "finalCRC ruszony"
assert len(img) == 61440

(OUT / "cfu-W8.bin").write_bytes(img)

diffs = [(i, STOCK[i], img[i]) for i in range(len(img)) if img[i] != STOCK[i]]
print(f"W7 zbudowany: {len(diffs)} zmienionych bajtow")
print(f"  CRC32 kodu = {crc(img):08x} (cel {CRC_TARGET:08x}) MATCH={crc(img)==CRC_TARGET}")
print(f"  word0 stock = {bytes(img[WORD0])==bytes(STOCK[WORD0])}")
print(f"  finalCRC stock = {bytes(img[FINALCRC])==bytes(STOCK[FINALCRC])}")
for off, opis in LATKI.items():
    print(f"  latka @0x{off:04X} ({opis}): {img[off:off+3].hex(' ')}")
print(f"  brama enum @0x{GATE_OFF:04X}: {img[GATE_OFF]:02x} (stock 02)")
poolchg = [(i, STOCK[i], img[i]) for i in range(POOL_START, POOL_START + POOL_LEN) if img[i] != STOCK[i]]
print(f"  pula @0xFD4 zmian: {len(poolchg)} -> {[(hex(i),hex(a),hex(b)) for i,a,b in poolchg]}")
