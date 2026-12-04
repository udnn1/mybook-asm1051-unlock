#!/usr/bin/env python3
import sys


def main(path):
    d = open(path, "rb").read()
    n = len(d)
    print("rozmiar", n)
    print("naglowek:", d[:0x20].hex(" "))
    for op, name in [(0x12, "LCALL"), (0x02, "LJMP")]:
        tg = [(d[i + 1] << 8) | d[i + 2] for i in range(n - 2) if d[i] == op]
        if not tg:
            continue
        inside = sum(1 for t in tg if t < n)
        print("%s: %d sztuk, cele <%d: %d (%.0f%%), max=0x%x"
              % (name, len(tg), n, inside, 100 * inside / len(tg), max(tg)))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else "../firmware/cfu.bin")
