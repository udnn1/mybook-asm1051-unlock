import hashlib
import sys
import zlib
from pathlib import Path


KATALOG = Path(__file__).resolve().parents[1]
SHA1065 = "0308fd37aa25f347f4e43f3fc6e8df290cc8b863eb35697c12464b94c0360499"


def sprawdz(obraz, probka, wyciag):
    bledy = []
    if len(obraz) != 61440:
        return ["CFU ma rozmiar inny niż 61 440 B"]
    if obraz != probka:
        bledy.append("CFU różni się od lokalnej próbki wydania 1065")
    if hashlib.sha256(obraz).hexdigest() != SHA1065:
        bledy.append("SHA-256 całego CFU różni się od wzorca 1065")
    if int.from_bytes(obraz[0x200:0x202], "little") != 60902:
        bledy.append("Pole długości kodu różni się od wzorca 1065")
    if obraz[0x202:] != wyciag:
        bledy.append("Wyciąg kodu ze stopką różni się od zawartości CFU")
    kod = obraz[0x202:0xEFE8]
    if sum(kod) % 256 != obraz[0xEFE9]:
        bledy.append("Niezgodna sum8 kodu")
    if zlib.crc32(kod) != int.from_bytes(obraz[0xEFEA:0xEFEE], "little"):
        bledy.append("Niezgodne CRC32 kodu")
    return bledy


def main():
    katalog = KATALOG / "firmware"
    try:
        obraz = (katalog / "cfu.bin").read_bytes()
        probka = (katalog / "probki/Release-CFU-1065-20140325.bin").read_bytes()
        wyciag = (katalog / "cfu-kod.bin").read_bytes()
    except OSError as blad:
        print(blad, file=sys.stderr)
        return 1
    bledy = sprawdz(obraz, probka, wyciag)
    if bledy:
        print(*bledy, sep="\n", file=sys.stderr)
        return 1
    print("Zgodny ze wzorcem 1065. Kod 60 902 B, sum8 C9, CRC32 342E9F40.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
