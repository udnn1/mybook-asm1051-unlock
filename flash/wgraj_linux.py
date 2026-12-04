import argparse
import subprocess
import sys
import time
from pathlib import Path

DOZWOLONY_SERIAL = "ZMIEN_NA_SERIAL_DYSKU_AUTORYZOWANEGO"
DOZWOLONY_MODEL = "WD40EZRX"
MOSTEK_INQ = "My Book 1230"


def run(cmd, data=None):
    return subprocess.run(cmd, input=data, capture_output=True, timeout=40)


def sg(dev, cdb, rlen=0, infile=None, slen=0):
    cmd = ["sg_raw", "-t", "15"]
    if rlen:
        cmd += ["-r", str(rlen)]
    if infile:
        cmd += ["-s", str(slen), "-i", infile]
    cmd += [dev] + cdb
    t0 = time.time()
    p = run(cmd)
    ms = (time.time() - t0) * 1000.0
    return p.returncode, ms, p.stderr.decode(errors="ignore")


def blok_dla_sg(sgdev):
    name = Path(sgdev).name
    base = Path(f"/sys/class/scsi_generic/{name}/device")
    try:
        target = base.resolve()
    except OSError:
        return None
    for blk in Path("/sys/block").glob("sd*"):
        try:
            if blk.resolve().parent.parent == target:
                return "/dev/" + blk.name
        except OSError:
            continue
    return None


def kontrola_dysku(pozwol_6tb=False):
    p = run(["lsblk", "-ndo", "NAME,SIZE,MODEL,SERIAL"])
    txt = p.stdout.decode(errors="ignore")
    print("lsblk:\n" + txt.rstrip())
    if pozwol_6tb:
        if "WD60" in txt or "SERIAL_DYSKU_DOCELOWEGO" in txt:
            print("UWAGA: 6 TB obecny, --pozwol-6tb aktywne (flash mostka, nie dysku)")
            return True
        modele = []
        for s in Path("/sys/class/scsi_generic").glob("sg*"):
            try:
                modele.append((s / "device/vendor").read_text().strip() + " " + (s / "device/model").read_text().strip())
            except OSError:
                continue
        mostek = any(MOSTEK_INQ in m for m in modele)
        czterotb = DOZWOLONY_MODEL in txt or DOZWOLONY_SERIAL in txt
        if mostek and not czterotb:
            print("UWAGA: mostek My Book obecny, 6 TB za mostkiem bez attach, --pozwol-6tb aktywne (flash mostka)")
            return True
        print("STOP: --pozwol-6tb, ale brak 6 TB w lsblk i brak mostka My Book bez 4 TB. Nic nie zapisano.")
        return False
    linia = [l for l in txt.splitlines() if DOZWOLONY_MODEL in l and DOZWOLONY_SERIAL in l]
    if not linia:
        print(f"STOP: nie widze dozwolonego dysku {DOZWOLONY_MODEL} {DOZWOLONY_SERIAL}. Nic nie zapisano.")
        return False
    if "WD60" in txt or "SERIAL_DYSKU_DOCELOWEGO" in txt:
        print("STOP: wykryto dysk 6 TB. Nic nie zapisano.")
        return False
    return True


def kontrola_mostka(dev):
    rc, _, err = sg(dev, ["12", "00", "00", "00", "60", "00"], rlen=96)
    rc2 = run(["sg_inq", dev])
    out = rc2.stdout.decode(errors="ignore")
    if MOSTEK_INQ in out:
        print(f"Mostek OK: {dev} ({MOSTEK_INQ})")
        return True
    print(f"STOP: {dev} nie jest mostkiem '{MOSTEK_INQ}'. INQUIRY:\n{out[:400]}")
    return False


def offsety(tryb, blok):
    if tryb == "full":
        return list(range(0, 120 * 512, 512))
    if tryb == "noerase":
        return list(range(512, 120 * 512, 512))
    if tryb == "blok":
        return [blok * 512]
    raise SystemExit("zly tryb")


def wgraj(dev, img, tryb, blok, przebiegi):
    offs = offsety(tryb, blok)
    chunk = "/tmp/wd_chunk.bin"
    for pas in range(1, przebiegi + 1):
        print(f"== przebieg {pas}/{przebiegi}, tryb {tryb}, bloki {len(offs)} ==")
        rc, ms, err = sg(dev, ["C0", "45", "00", "00", "00", "00", "00", "00", "30", "00"], rlen=48)
        if rc != 0:
            print(f"  C0/45 rc={rc} {err.strip()[:120]}")
        rc, ms, err = sg(dev, ["3C", "03", "00", "00", "00", "00", "00", "00", "04", "00"], rlen=4)
        if rc != 0:
            print(f"  3C/03 rc={rc} {err.strip()[:120]}")
        for off in offs:
            Path(chunk).write_bytes(img[off:off + 512])
            h2 = f"{(off >> 16) & 0xFF:02X}"
            h1 = f"{(off >> 8) & 0xFF:02X}"
            h0 = f"{off & 0xFF:02X}"
            rc, ms, err = sg(dev, ["3B", "0E", "00", h2, h1, h0, "00", "02", "00", "00"],
                             infile=chunk, slen=512)
            idx = off // 512
            if idx in (0, 118, 119) or rc != 0:
                print(f"  blok {idx} off {off}: rc={rc}, {ms:.0f} ms"
                      + (f"  {err.strip()[:200]}" if rc != 0 else ""))
            if rc != 0:
                print(f"  STOP na bloku {idx} (offset {off}), przebieg {pas}. Nie odlaczaj zasilania.")
                return False
        print(f"  przebieg {pas}: {len(offs)}/{len(offs)} OK")
    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dev", default="/dev/sg2")
    ap.add_argument("--obraz", required=True)
    ap.add_argument("--tryb", choices=["full", "noerase", "blok"], default="full")
    ap.add_argument("--blok", type=int, default=0)
    ap.add_argument("--przebiegi", type=int, default=1)
    ap.add_argument("--tak", action="store_true")
    ap.add_argument("--pozwol-6tb", action="store_true")
    a = ap.parse_args()

    img = Path(a.obraz).read_bytes()
    if len(img) != 61440:
        raise SystemExit(f"zly rozmiar obrazu: {len(img)}")

    if not kontrola_dysku(a.pozwol_6tb):
        sys.exit(2)
    blk = blok_dla_sg(a.dev)
    print(f"sg {a.dev} -> blok {blk}")
    if not kontrola_mostka(a.dev):
        sys.exit(2)

    print(f"\nCel: {a.dev} (mostek). Obraz: {a.obraz} ({len(img)} B). "
          f"Tryb: {a.tryb}, przebiegi: {a.przebiegi}.")
    if not a.tak:
        print("Brak --tak. Nic nie zapisano (suchy przebieg kontroli).")
        return
    ok = wgraj(a.dev, img, a.tryb, a.blok, a.przebiegi)
    print("WYNIK:", "OK" if ok else "PRZERWANE/ODRZUT")


if __name__ == "__main__":
    main()
