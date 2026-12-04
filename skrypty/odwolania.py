import sys

b = open(sys.argv[1], "rb").read()


def wywolania(cel):
    w = []
    for i in range(len(b) - 2):
        op = b[i]
        if op in (0x12, 0x02) and (b[i + 1] << 8 | b[i + 2]) == cel:
            w.append((i, "LCALL" if op == 0x12 else "LJMP"))
        if op & 0x1F in (0x11, 0x01) and (((i + 2) & 0xF800) | ((op >> 5) << 8) | b[i + 1]) == cel:
            w.append((i, "ACALL" if op & 0x1F == 0x11 else "AJMP"))
    return w


def dptr(x):
    w = []
    i = 0
    p = bytes([0x90, x >> 8, x & 0xFF])
    while True:
        i = b.find(p, i)
        if i < 0:
            return w
        w.append(i)
        i += 1


tryb = sys.argv[2]
for a in sys.argv[3:]:
    x = int(a, 16)
    wynik = wywolania(x) if tryb == "call" else [(i, "DPTR") for i in dptr(x)]
    print("%04X:" % x, " ".join("%04X/%s" % w for w in wynik))
