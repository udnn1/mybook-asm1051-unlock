# Odczyty na Windows (sg3_utils + smartctl)

Wszystko poniżej to **tylko odczyt**. Dysk w obudowie My Book, w wierszu poleceń jako administrator. `PhysicalDrive1` podmienić wg `sg_scan -b`.

## Narzędzia

- `sg3_utils 1.42` (Windows, mingw64) — oficjalne wydanie autora (sg.danny.cz). `sg_raw` wysyła dowolne ATA PASS-THROUGH przez mostek.
- `smartmontools 7.5` — `smartctl` do IDENTIFY/SMART/DCO.

## Rozpoznanie urządzenia

```
sg_scan -b
smartctl --scan
smartctl -i -g all -d sat /dev/sdb
```

## DCO (fabryczna pojemność, co WD obciął)

```
sg_raw -r 512 PhysicalDrive1 85 08 0E 00 C2 00 01 00 00 00 00 00 00 40 B1 00
```
Dekodowanie: słowa 3–6 (little-endian) = max LBA DCO. Dla 4 TB usera: 7814037167 (pełne).

## Odczyt sektorów (READ SECTORS EXT, 48-bit)

Wzór CDB (ATA PASS-THROUGH 16, kierunek z dysku):
```
85 09 0E 00  [count_hi] [count_lo]  [lba(31:24)] [lba(7:0)] [lba(39:32)] [lba(15:8)] [lba(47:40)] [lba(23:16)]  40 24 00
```
Maks. 16 sektorów (8 KB) na żądanie — 32 KB zwraca „Parametr jest niepoprawny”.

Przykład, LBA 0, 16 sektorów do pliku:
```
sg_raw -r 8192 PhysicalDrive1 85 09 0E 00 00 00 10 00 00 00 00 00 00 40 24 00 > lba0.txt 2>&1
```

## Zrzut zakresu do pliku binarnego (PowerShell)

```
$sg='C:\sg3\sg_raw.exe'; $dysk='PhysicalDrive1'
$start=[UInt64]7813969920; $end=[UInt64]7813971633; $chunk=[UInt64]16
$out='C:\sg3\zrzut.bin'; $tmp='C:\sg3\cz.bin'
$fs=[IO.File]::Create($out)
for($lba=$start; $lba -lt $end; $lba+=$chunk){
  $n=[Math]::Min($chunk, $end-$lba)
  $b=[BitConverter]::GetBytes($lba)
  $cdb=@(0x85,0x09,0x0E,0,0,($n -shr 8),($n -band 0xFF),$b[3],$b[0],$b[4],$b[1],$b[5],$b[2],0x40,0x24,0) | % { '{0:X2}' -f [int]$_ }
  Remove-Item $tmp -ErrorAction SilentlyContinue
  & $sg -r ($n*512) -o $tmp $dysk @cdb
  if($LASTEXITCODE -ne 0 -or (Get-Item $tmp).Length -ne $n*512){ "BLAD przy LBA $lba"; break }
  $fs.Write([IO.File]::ReadAllBytes($tmp),0,$n*512)
}
$fs.Close(); (Get-Item $out).Length; Get-FileHash $out
```

## Diagnostyka odrzucenia (dysk 6 TB)

```
sg_inq PhysicalDrive1
sg_turs -v PhysicalDrive1
sg_readcap -l PhysicalDrive1
sg_requests PhysicalDrive1
```
Oczekiwane przy 6 TB: `Sense key: Hardware Error, ASC=30 ASCQ=89`.

## Sonda vendorowej komendy READ BUFFER 0xC3 (Droga B, tylko odczyt)

Firmware WD przyjmuje `READ BUFFER` (0x3C) z trybem 0xC3. CDB READ BUFFER(10): `3C [tryb] [bufID] [offset×3] [dlugosc×3] [control]`.
Pierwsza, bezpieczna sonda (żądanie 512 B):
```
sg_raw -r 512 PhysicalDrive1 3C C3 00 00 00 00 00 02 00 00
```
Warianty bufID/offsetu, jeśli pierwsza nic nie zwróci:
```
sg_raw -r 512 PhysicalDrive1 3C C3 01 00 00 00 00 02 00 00
```
Długość to bajty 6–8 CDB (`00 02 00` = 512 B). Poprawione 30.11.2026: wcześniejsza wersja miała `00 00 02` (2 B).
Interpretacja: `SCSI Status: Good` + strukturalne dane = prawdopodobny kanał odczytu flash/config (backup). `Check Condition` / Illegal Request = tryb nie ten albo inny układ CDB.
