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

INJECT_OFF = 0xEAC8
INJECT = bytes.fromhex("90819e74fff0a3f090819e22")
REDIR_OFF = 0x50B3
REDIR_OLD = bytes.fromhex("90819e")
REDIR_NEW = bytes.fromhex("12e8c6")
GATE_OFF = 0x50C5


def crc(buf):
    return zlib.crc32(bytes(buf[CODE_START:CODE_END])) & 0xFFFFFFFF


def sum8(buf):
    return sum(buf[CODE_START:CODE_END]) & 0xFF


assert len(INJECT) == 12
assert all(b == 0 for b in STOCK[INJECT_OFF:INJECT_OFF + 12]), "strefa wstrzyku nie jest zerowa"
assert bytes(STOCK[REDIR_OFF:REDIR_OFF + 3]) == REDIR_OLD, "brama 0x50B3 nie pasuje"
assert STOCK[GATE_OFF] == 0x02, "brama 0x50C5 nie pasuje"
assert (INJECT_OFF + 0x202 - 0x202) == INJECT_OFF
assert INJECT_OFF - 0x202 == 0xE8C6, "adres kodu podprogramu != 0xE8C6"

img = bytearray(STOCK)
img[INJECT_OFF:INJECT_OFF + 12] = INJECT
img[REDIR_OFF:REDIR_OFF + 3] = REDIR_NEW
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

(OUT / "cfu-W6.bin").write_bytes(img)

diffs = [(i, STOCK[i], img[i]) for i in range(len(img)) if img[i] != STOCK[i]]
print(f"W6 zbudowany: {len(diffs)} zmienionych bajtow")
print(f"  CRC32 kodu = {crc(img):08x} (cel {CRC_TARGET:08x}) MATCH={crc(img)==CRC_TARGET}")
print(f"  word0 stock = {bytes(img[WORD0])==bytes(STOCK[WORD0])}")
print(f"  finalCRC stock = {bytes(img[FINALCRC])==bytes(STOCK[FINALCRC])}")
print(f"  sum8 field = {img[SUM8_FIELD]:02x}")
print(f"  podprogram @0x{INJECT_OFF:04X}: {img[INJECT_OFF:INJECT_OFF+12].hex(' ')}")
print(f"  brama   @0x{REDIR_OFF:04X}: {img[REDIR_OFF:REDIR_OFF+3].hex(' ')}")
print(f"  gate    @0x{GATE_OFF:04X}: {img[GATE_OFF]:02x}")
poolchg = [(i, STOCK[i], img[i]) for i in range(POOL_START, POOL_START+POOL_LEN) if img[i] != STOCK[i]]
print(f"  pula @0xFD4 zmian: {len(poolchg)} -> {[(hex(i),hex(a),hex(b)) for i,a,b in poolchg]}")
