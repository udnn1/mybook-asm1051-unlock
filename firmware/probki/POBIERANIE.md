# Dodatkowe próbki firmware ASM1051 (format WD CFU) — do łamania stopki 0xEFFA

Źródło: serwer WD, baza `http://downloads.wdc.com/fwupdater` + ścieżka z `firmware/Device.xml` (`<FWFileURL>`).
Pełny URL = `http://downloads.wdc.com/fwupdater/Bin/<FWFileURL>`.

Pobrane (ta sama rodzina ASMedia-GEN2 = ASM1051, format CFU 61440 B, trailer ASMT):
- Release-CFU-1065-20140325.bin  (SHA256 0308fd37… = nasz mostek, wzorzec)
- Release-CFU-1072-20150311.bin  (SHA256 59858fc335a3… = DRUGA próbka, inny kod)

Inne wersje GEN2 w Device.xml: tylko 1065 i 1072 są ASMedia-GEN2 (reszta GEN3/235/JMicron/Initio = inne chipy, inny format).

Dwie próbki wystarczyły do deterministycznego złamania:
- footer6 bajty [2:6] (0xEFFC-FF) = standardowy zlib CRC-32 (big-endian) nad [0x00:0xEFFC] — potwierdzone na OBU.
- footer6 bajty [0:2] (0xEFFA-FB) = word0, patrz STAN.md.

## Trzecia probka (2.12.2026) — ale ASM1151, nie ASM1051
- Release-CFU-1006-20170809.bin (SHA256 692fb602f30ce056… = ASM1151W, My Passport Wireless Pro)
  Zrodlo: GitHub sgnh/my-passport-wireless-pro-custom-fw (asmupdate/firmware). Footer CFU poprawny
  (sum8/crc32kodu/finalCRC32/ASMT OK), word0 bajty 40 1d. Inny chip (1151 vs 1051) — brute CRC16 na
  3 probkach NIE domyka (patrz firmware-re/WORD0-HUNT-wynik.md).
- Natywny ASM1051e (Plugable U3, 0xC000) NIE ma footera word0 — word0 to pole kontenera WD CFU 0xF000.
