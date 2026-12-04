# Analiza firmware (cfu.bin, 8051) — szczegóły

Offsety = pozycje w pliku `firmware/cfu.bin` (baza kodu 8051 = 0x0000). Dekompilacja: `decomp.c`.

## Droga A — brama akceptacji dysku

Błąd `ASC 0x30 / ASCQ 0x89` emituje `FUN_CODE_cb75`: ustawia ASC=0x30, a ASCQ zależy od „kodu powodu” w XRAM `0x789` (1→0x85, 2→0x89).

Zapisy „kodu powodu” (znalezione w surowym kodzie, nie przez dekompilator):
- `0x5009`: `MOV A,#4` → powód 4
- `0x5018`: `MOV A,#1` → powód 1
- **`0x50c1`: `MOV A,#2`** → powód 2 = nasz błąd 0x30/0x89

Kod pod `0x50ac` (dekodowany ręcznie z bajtów):
```
MOV DPTR,#C408 ; MOV A,#1 ; ACALL 0x?55e      ; wyzwól rejestr sprzętowy C408, poczekaj
MOV DPTR,#819E ; MOVX A,@DPTR ; MOV R6,A       ; R6 = [0x819E]
INC DPTR       ; MOVX A,@DPTR ; CPL A          ; A = ~[0x819F]
JNZ  0x50bf                                     ; jeśli [0x819F]!=0xFF → do 0x50bf
MOV A,R6       ; CPL A                          ; inaczej A = ~[0x819E]
0x50bf: JZ 0x50c7                               ; jeśli A==0 → akceptuj (pomiń powód=2)
        MOV DPTR,#0789 ; MOV A,#2 ; MOVX @DPTR,A ; ODRZUĆ: powód=2
0x50c7: MOV R7,#1 ; RET
```

**Warunek akceptacji dysku: `[0x819E]==0xFF` ORAZ `[0x819F]==0xFF`.** Inaczej odrzucenie.

`0x819E`/`0x819F` leżą w bloku rejestrów interfejsu SATA mostka (0x81xx; 0x8100 = status, 0x810c–0x810e = pola LBA/komendy). Nie są zapisywane kodem 8051 (jedyny dostęp to odczyt pod 0x50b3) — wypełnia je sprzęt po wyzwoleniu rejestru `0xC408`. Znaczenia tych bajtów nie da się ustalić ze statyki — brak publicznej mapy rejestrów ASM1051. To ściana dla analizy statycznej; dalej trzeba by śledzić na żywym sprzęcie (kanał debug mostka jest zablokowany).

## Droga B — kanał odczytu (backup)

1. **Standardowa komenda vendorowa ASMedia (sygnatura „ASMT”) została z firmware USUNIĘTA.** Sygnatura `ASMT` jest tylko w stopce obrazu (0xefee, metadane), a firmware nie sprawdza jej w żadnym dyspozytorze (brak porównań bajtów `A`,`M`,`T`). Dlatego MPTool i ASM FW reader nie działają — nie ma czego wywołać.

2. **Firmware ma własną komendę vendorową: READ BUFFER z trybem 0xC3.** W dyspozytorze pod `0x4361`:
```
MOV DPTR,#BA05 ; MOVX A,@DPTR ; CJNE A,#0x3C ...   ; CDB[0] == 0x3C (READ BUFFER)
INC DPTR       ; MOVX A,@DPTR ; CJNE A,#0xC3 ...   ; CDB[1] == 0xC3 (tryb vendora)
  → ustawia flagi 0x07AB / 0x07BE, wchodzi w tryb specjalny
```
CDB (bufor read-only) zaczyna się `3C C3 …`. To najbardziej obiecujący kandydat na kanał odczytu danych vendora/flash = brakujący backup. READ BUFFER jest z definicji tylko do odczytu, więc można to bezpiecznie sondować przez `sg_raw` na żywym sprzęcie.

Para do tego: WRITE BUFFER (0x3B) to prawdopodobnie kanał zapisu firmware (CFU). Zapisu NIE ruszamy bez kopii.

## Następny krok (testowalny, tylko odczyt)

Sondować `3C C3` przez `sg_raw` z dyskiem w obudowie (patrz `skrypty/odczyt-windows.md`). Jeśli zwróci strukturalne dane (flash/config), mamy kanał backupu.

## Sonda 30.11.2026 i ścieżka 0xC3

Wyniki z żywego sprzętu (sg_raw 1.42, My Book z dyskiem 4 TB, PhysicalDrive1):
- `3C C3 00 000000 000200 00` → Good, 4 B `09 00 f0 00`.
- `3C C3 01 000000 000200 00` → Good, te same 4 B (numer bufora ignorowany).
- `3C 03 00 000000 000004 00` (standardowy deskryptor) → Good, te same 4 B.
- `3C 02 …` (standardowy tryb danych) → Illegal Request, Invalid field in CDB.
- `3C C2 …` → Illegal Request, Invalid field in CDB.

Deskryptor READ BUFFER (mode 3): `[09][00 f0 00]` = granica offsetu 2^9 = 512 B, pojemność bufora 0x00F000 = 61440 B. To dokładnie rozmiar firmware/cfu.bin (61440 B).

### Co robi 0xC3 (z dekompilacji, pewne)
Pre-dyspozytor 0x4350–0x4379 patrzy tylko na CDB[0] (XDATA 0xBA05) i CDB[1] (0xBA06):
- CDB[0]==0x3C && CDB[1]==0xC3 → 0x4365/0x436A dopasowanie → ustawia flagę `07AB=1` i skacze do 0x438E, które ustawia `07BE=1`.
- CDB[0]==0 && CDB[1]==0 → osobno ustawia `07AB=1`.
- każda inna komenda → 0x4374 `CLR A; 07AB=0`.

Czyli `07AB` jest zerowane przez pierwszą kolejną zwykłą komendę (samoczyszczące). `07BE` NIE jest zerowane w pre-dyspozytorze — ustawiane na 1 także przez ścieżki CFU (0x438B, 0x49E6 po `LCALL 4FC8`) i pozostaje trwałe aż do resetu/osobnej ścieżki. Zwrot 4 bajtów to standardowy deskryptor mode 3, niezależny od 0xC3 (potwierdza to `3C 03` dające ten sam wynik).

### Konsumenci flag (pewne co do istnienia, funkcja silnika niepewna)
- `07AB`: 0x815F wymaga `07AB==1 && 078B==1` → `ACALL 8721; LCALL 4FC0; LCALL BE1E`.
- `07BE`: 0x88A7 `07BE & R7` → ścieżka z odpytywaniem silnika sprzętowego (`MOV DPTR,#A100; JB E0,...` busy-wait) i wywołaniami 4FC0/8F0D/8F15/8F19.
Rejestr `0xA100` odpytywany w pętli = silnik sprzętowy (SATA albo flash/CFU), mapa ASM1051 niepubliczna, więc dokładna funkcja nieustalona.

### Wnioski
1. **Brak kanału odczytu zawartości przez READ BUFFER.** Firmware odpowiada WYŁĄCZNIE deskryptorem (mode 3). Tryb danych (mode 2) odrzucony na żywym sprzęcie i brak w kodzie ścieżki zwracającej treść bufora. 0xF000 to rozmiar bufora POBIERANIA firmware (staging CFU), nie okno odczytu flash.
2. **SCSI WRITE BUFFER (0x3B) nie istnieje w firmware** (0 dopasowań `B4 3B`). CFU nie leci przez READ/WRITE BUFFER — używa własnego protokołu vendorowego (CfuDevicePlugin.dll).
3. **0xC3 arms stan.** Ustawia trwałą flagę `07BE=1` (nie-samoczyszczącą), którą konsumuje ścieżka silnika sprzętowego wspólna z obsługą CFU. 0xC3 to deskryptor (0x03) z górnymi bitami uzbrajającymi ten stan. Ryzyko: w sekwencji z innymi komendami (078B, 078C, ścieżki 49E6) może wejść w stan pobierania/aktualizacji firmware.
4. **Rekomendacja: NIE sondować dalej wariantów 0xC3 ani 0x3C w trybie danych.** Deskryptor już mamy, nic więcej nie zwróci. Pojedyncze `3C C3` wykonane dotąd są nieszkodliwe od strony 07AB (samoczyszczące), ale zostawiają 07BE=1; kolejnych nie mnożyć, zwłaszcza nie łączyć z komendami vendorowymi.
5. **Programowy backup SPI prawdopodobnie niedostępny tą drogą.** Jedyna vendorowa odpowiedź to 4-bajtowy deskryptor. Narzędzia ASMedia (czytnik flash) blokowane przez firmware WD (ustalenie 19.11). Bez kanału odczytu nie ma backupu, więc i nie wgrywamy nic do SPI.
6. **Bezpieczne, ale niskowartościowe alternatywy (tylko data-in, nie uzbrajają stanu):** standardowe `INQUIRY` z EVPD (`12 01 00` lista stron, potem `12 01 xx`) mogłyby ujawnić strony vendorowe/konfigurację — czysty odczyt, zero zapisu do flash. Nie jest to backup firmware, tylko rozpoznanie. Do rozważenia zamiast dalszego 0xC3.

## Porównanie IDENTIFY 4 TB / 6 TB (30.11)

### Błąd bazy kodu: kod zaczyna się w pliku od 0x202

Wcześniejsze założenie „baza 0” jest błędne dla skoków i wywołań. Dowody: przy przesunięciu 0x202 aż 519 z 897 celów LCALL leży tuż po RET (przy bazie 0 tylko 20), a plik od 0x202 zaczyna się wektorami 8051 (reset `02 0A 4D` = LJMP 0A4D, INT0 `02 2F F4`, kolejne LJMP). Adres kodu = offset w pliku − 0x202. Instrukcje i stałe XDATA ze starszych sekcji są dobre, ale relacje „kto woła kogo” w decomp.c i w adresach funkcji z poprzednich sekcji trzeba liczyć od nowa. Obraz kodu z właściwą bazą: `firmware/cfu-kod.bin` (= cfu.bin[0x202:]), disassembler: `skrypty/dis8051.py firmware/cfu-kod.bin OD DO`, odwołania: `skrypty/odwolania.py firmware/cfu-kod.bin call|dptr ADRES…`.

Adresy poniżej to adresy kodu (offset pliku − 0x202).

### Rejestry zadania ATA i bufor danych (pewne)

Z sekwencji SMART RETURN STATUS (kod 4FC7, 4FBC: R7=0xDA): `B802` = komenda, `B803` = feature, `B804/B805/B806` = LBA 7:0/15:8/23:16 (SMART wpisuje 4F/C2 w B805/B806), `B807` = device, `B808–B80A` = LBA 31:24/39:32/47:40, `B80C/B80D` = liczba sektorów. Start silnika: `C406=1`, `A100=0x82` (4E57), zakończenie: `C408` bit 0 (4F5D), `A003` bit 0 = przerwanie/abort po stronie USB.

Bufor danych komend ATA (data-in) to XDATA `0x8000–0x81FF`, z zamienioną kolejnością bajtów w słowie. Dowód: po IDENTIFY (4C82: R7=0xEC) firmware czyta `8004/8005` i porównuje z 37C8/738C — to słowo 2 IDENTIFY (specific configuration). W obu dyskach słowo 2 jest takie samo (C837), więc ta gałąź (PUIS, SET FEATURES 07) nie różnicuje dysków.

### Brama 0x819E/0x819F = słowo 207 sektora z READ LOG EXT logu 0

Funkcja 4E64 (gdy `[0A0C]≠0` albo `[075D]≠0`): `B801=0x80`, liczba sektorów 1, LBA = 0, `B807=0x40`, `B802=0x2F` (READ LOG EXT, log 0x00 = katalog GPL, strona 0), start, czekanie. Po zakończeniu (C408 bit 0) skok do bramy 4EAA: `C408=1` (potwierdzenie), `C401 &= ~1`, potem warunek `[819E]==FF && [819F]==FF`, inaczej `[0789]=2` → ASC 0x30/ASCQ 0x89.

`0x819E/0x819F` = bajty 414–415 bufora = słowo 207 katalogu logów GPL, czyli liczba stron logu 0xCF (zakres logów producenta 0xA0–0xDF). Mostek przyjmuje dysk tylko, gdy katalog GPL dysku zgłasza dla logu 0xCF wartość 0xFFFF. Wygląda to na znacznik dysku „z obudowy WD” (WD40EZRX-00SPEB0 to wersja do My Booka), którego WD Red WD60EFRX nie ma.

Pewność: rejestry, bufor i sekwencja 0x2F — wysoka (z kodu, spójne z SMART i IDENTIFY). Interpretacja 819E/F jako słowa 207 katalogu — średnio-wysoka: wynika z ciągłości bufora 0x8000–0x81FF, ale nie wykluczyłem, że sprzęt mapuje tam coś innego. Rozstrzyga to jeden odczyt na sprzęcie (niżej).

### Weryfikacja na sprzęcie (tylko odczyt)

Katalog logów GPL z obu dysków, ta sama komenda co mostek (READ LOG EXT, log 0, 1 strona):

```
.\sg_sat_read_gplog.exe --log=0 --count=1 --hex PhysicalDrive1
```

Patrzeć na bajty 0x19E–0x19F (słowo 207). Oczekiwanie przy prawdziwej hipotezie: 4 TB → `ff ff`, 6 TB → inna wartość. Jeśli `--log/--count` nie zadziała, sprawdzić składnię: `.\sg_sat_read_gplog.exe -h`.

### Wnioski dla dysku 6 TB

Katalog GPL generuje firmware dysku, nie da się go zmienić ustawieniami ATA (SET FEATURES, DCO, HPA, SCT nie dotyczą listy logów). Różnice IDENTIFY (HPA w82/85, streaming w84/87, słowa vendora w129/130, w69, w89/90) nie są czytane przez bramę. Jeśli odczyt potwierdzi hipotezę, programowo po stronie dysku 6 TB brama jest nie do obejścia. Zostaje wyłącznie zmiana warunku w firmware mostka (2 bajty w 4EB8–4EBD albo skok w 4E99), a to wymaga kopii zapasowej SPI, której nadal nie mamy.

Różnice IDENTIFY zmierzone przez mostek poleceniami `smartctl -i -d sat` / `hdparm`.

## CfuDevicePlugin.dll — protokół (analiza 30.11.2026)

Dekompilacja PE x86 Ghidrą (2272 funkcje). Klasa `WdDriveSptdIo` wysyła komendy przez `DeviceIoControl(IOCTL_SCSI_PASS_THROUGH_DIRECT=0x4D014)`. Alokator SPTD: `FUN_1000ad50` (Length=0x2C, CdbLength, DataIn, SenseInfoOffset=0x30, Cdb @0x1c). Dyspozytor: `WdDriveSptdIo::DoSptdIoctl` (`FUN_100043c0`) z odzyskiwaniem sense (ASC 04/01, 04/02 → START STOP UNIT).

### Wszystkie komendy, jakie wysyła plugin (CDB[0])
- `0x12` INQUIRY (EVPD, strona 0x80 = serial) — `FUN_1000b0d0`.
- `0x1B` START STOP UNIT — tylko spin-up przy ASC 04/02.
- `0xA3 0x1F` MAINTENANCE IN, service action 0x1F — `FUN_1000b190`, DATA-IN, alloc 0x58=88 B. Zwraca 88 B info o mostku (wersje/konfiguracja), NIE flash. Niskie ryzyko, ale to nie backup.
- `0x3C` READ BUFFER — `WdDriveSptdIo::CfuScsiReadBuffer` (`FUN_10004640`) i `CfuReadBufferDescriptor`. **Buduje tryb 3 (deskryptor), alloc = 4 B.** Czyli zwraca TYLKO 4-bajtowy deskryptor `09 00 f0 00`, nigdy treści bufora/flash. Brak w całym pluginie wariantu READ BUFFER mode 2 (dane).
- `0x3B 0x0E` WRITE BUFFER — `WdDriveSptdIo::CfuScsiWriteBuffer` (`FUN_100049c0`), DATA-OUT. CDB[3..5]=offset, CDB[6..8]=długość. To kanał ZAPISU firmware (download). Nie ruszamy.

Sekwencja `UpdateFirmware`: deskryptor (3C) → sprawdza, że rozmiar obrazu dzieli się przez transfer → pętla WRITE BUFFER (3B) blokami. **To ścieżka wyłącznie zapisu — nie ma odczytu/weryfikacji istniejącego firmware z urządzenia.** „FW output image file” w logach dotyczy pliku aktualizacji, nie zrzutu z mostka.

### Opcode'y ASMedia 0xE2/0xE3/0xE4 (trop cyrozap/usb-to-pcie-re) — NIE osiągalne przez USB
W `cfu.bin` bajty 0xE1/0xE2/0xE3 występują w `MOV A,0x37; CJNE A,#0xE2` — gdzie `0x37` to zmienna RAM z **wartością zwracaną** przez podprocedury (`LCALL …; MOV 0x37,A`), czyli wewnętrzne kody stanu flash, a NIE opcode z CDB. Potwierdzone: `0x37` nigdy nie jest ładowany z CDB (0xBA05/0xBA06) — 0 trafień `MOV 0x37` w oknie odczytu CDB. Dyspozytor SCSI (odczyt CDB[0] z 0xBA05) rozpoznaje tylko `0x3C` i `0x4F`. Natywny kanał komend ASMedia (nośnik 0xE2/0xE4) jest wyłączony — sygnatura ASMT usunięta (ustalenie 19.11). **0xE2 flash-read / 0xE4 XDATA-read nie da się wysłać jako CDB przez sg_raw.**

### Druga komenda vendorowa SCSI: 0x4F / 0xC2
Firmware rozpoznaje `CDB[0]==0x4F && CDB[1]==0xC2` (handlery 0x3C1A, 0x959B) — manipuluje rejestrami mostka 0x80xx/0x0Axx. Plugin WD jej NIE używa, kierunku danych i funkcji nie potwierdza statyka (mapa ASM1051 niepubliczna). Zgodnie z zasadą projektu: NIE sondować (może uzbrajać stan jak 0xC3).

### Wniosek
**Programowego kanału odczytu SPI/firmware nie ma — ani przez protokół WD (tylko deskryptor + zapis), ani przez opcode'y ASMedia (niewystawione na USB).** Bez kanału odczytu nie ma kopii zapasowej, więc nie wgrywamy nic do SPI. Jedyna nowa, bezpieczna komenda data-in do rozpoznania (nie backup): `0xA3 0x1F` (88 B info mostka) — przydatna co najwyżej do porównania, co zgłaszają dyski 4 TB i 6 TB.

## Droga przez oficjalny obraz CFU (30.11.2026)

### Kopia zapasowa — mamy ją
`firmware/cfu.bin` (61440 B, SHA1 92d9a4a0…) to oficjalny obraz WD w wersji **1065 = dokładnie ta, która jest w mostku usera**. To nie jest zrzut SPI, ale jest to ten sam obraz kodu, który CFU wgrywa. Przywrócenie stanu fabrycznego = wgranie tego pliku. Zrzut bieżącego SPI nie jest do tego potrzebny. Pewność: wysoka co do wersji, średnio-wysoka co do „obejmuje cały zapisywany obszar” (deskryptor READ BUFFER = 0xF000 = rozmiar pliku → CFU zapisuje dokładnie ten region kodu; obszar konfiguracji SPI poza tym, jeśli istnieje, nie jest ruszany).

### Kto obsługuje WRITE BUFFER 0x3B
Firmware aplikacyjne (cfu.bin) **nie zna 0x3B** (0 dopasowań `B4 3B`; dyspozytor SCSI z 0xBA05 rozpoznaje tylko 0x3C i 0x4F). Plugin WD mimo to wysyła 0x3B 0x0E (download microcode) w pętli blokowej. Wniosek: download CFU obsługuje **mask ROM / bootloader ASM1051**, który przejmuje programowanie SPI — nie działające firmware. Znaczenie: zapis przechodzi nawet przy podmienionym firmware aplikacyjnym. Pewność: wysoka (z braku 0x3B w kodzie + zachowania CFU).

### Plugin nie weryfikuje obrazu
W CfuDevicePlugin.dll brak liczenia CRC/sumy obrazu przed wgraniem (znalezione „Verify…” to boilerplate ATL/Direct2D). Plugin streamuje bloki WRITE BUFFER. Weryfikację integralności robi zatem mask ROM przy starcie (pola w stopce). Pewność: średnia (grep po dekompilacji).

### Sumy kontrolne obrazu (częściowo rozszyfrowane)
- **CRC32 kodu — ROZSZYFROWANE.** Pod plik `0xEFEA` leży LE CRC32 obszaru `[0x202:0xEFE8]` = `0x342E9F40` (zgadza się co do bitu, standardowy CRC-32/zlib). Łatka w kodzie wymaga przeliczenia tego pola — trywialne.
- **Pole `0x87C9` pod `0xEFE8` — NIEROZSZYFROWANE.** Prawdopodobnie druga suma kodu (CRC16?), nie dopasowałem algorytmu (CCITT dał 0xC01D). Jeśli mask ROM ją sprawdza, łatka wymaga też jej przeliczenia — a tego nie umiem bez poznania algorytmu. **To główna niewiadoma techniczna łatki.**
- `0x64DF33A2` (`0xEFFA`) i `0x2E4F` (`0xEFFE`) w bloku ASMT — nie dopasowane do CRC/sumy testowanych regionów; leżą ZA kodem i jego CRC, więc prawdopodobnie metadane ASMT, nie suma kodu. Pewność: niska.

### Brama — minimalna łatka
Brama (kod 0x4EAA, plik 0x50AC): akceptacja iff `[819E]==FF && [819F]==FF`. Minimalna zmiana: plik `0x50BF` (kod 0x4EBD) `60` (JZ accept) → `80` (SJMP accept), co wymusza akceptację każdego dysku. 1 bajt logiki + 4 bajty przeliczonego CRC32. To wczesny, alternatywny kandydat „bramy akceptacji" (różni się od stocku 5 bajtami: 0x50BF, 0xEFEA–0xEFED) — osobny od docelowego W8, który obchodzi bramę enumeracji 0x50C5 i bramy danych.

### Siatka bezpieczeństwa i ryzyko „cegły” — NIEPOTWIERDZONE
Jeśli mask ROM odrzuci obraz (zła suma, np. nieprzeliczony `0x87C9`), mostek powinien wpaść w tryb awaryjny ROM (domyślny PID ASMedia), z którego da się wgrać ponownie oryginał. Relacje społeczności (smx-smx/ASMTool, cyrozap) wskazują, że ASM105x ma taki tryb, ale **nie potwierdzam tego dla tej konkretnej obudowy ze statyki** — mask ROM nie jest w cfu.bin. To jest realne ryzyko nieodwracalnej cegły, gdyby tryb awaryjny okazał się niedostępny albo zapis przerwał się w złym momencie.

### Wniosek (dla decyzji usera, bez instrukcji wgrywania)
Odwracalna droga ISTNIEJE w teorii: mamy oryginalny obraz do przywrócenia, kanał zapisu (mask ROM) działa niezależnie od firmware, a łatka logiki to 1 bajt z policzalnym CRC32. Dwie niewiadome, których analiza statyczna NIE rozstrzyga: (1) czy pole `0x87C9` to druga suma kodu, którą trzeba przeliczyć; (2) czy tryb awaryjny ROM tej obudowy jest osiągalny i pozwala wgrać oryginał. Dopóki obie nie są potwierdzone, wgranie czegokolwiek niesie ryzyko cegły. Zgodnie z zasadą projektu: decyzja usera, bez kroków wgrywania w tej notatce.

## Druga suma 0x87C9 — analiza 30.11

Pole w stopce (plik 0xEFE8–0xEFE9) `87 c9` to NIE jedna 16-bitowa suma, tylko **dwa niezależne bajty**. Skrypt: `skrypty/suma_0x87c9.py`.

- **Bajt 0xEFE9 = 0xC9 = `sum(kod) & 0xff`**, kod = [0x202:0xEFE8] (ten sam zakres co CRC32). Dopasowanie dokładne. To 8-bitowa suma addytywna kodu — dokładnie schemat, który ASMedia stosuje wg narzędzi cyrozap (`checksum8 = sum(data)&0xff` w cyrozap/usb-to-pcie-re i asmedia-xhc-re/validate_fw.py; tam `code checksum` + osobny `crc32`). Pewność: wysoka.
- **Bajt 0xEFE8 = 0x87 NIE jest funkcją kodu.** 16-bitowa suma kodu to 0x83C9 (wysoki bajt 0x83, nie 0x87); fold 24→16 = 0x842E; IP-sum = 0x6250/0x5062; XOR = 0x59 — żadne nie daje 0x87. Jedyne dopasowanie: `sum(plik[4:10]) & 0xff = 0x87` (bajty nagłówka „5B” + 03 03 05 05), więc 0x87 to suma nagłówka albo stała formatu, w każdym razie **niezależna od ciała kodu**. Pewność, że NIE zależy od kodu: wysoka (nie wyprowadza się z żadnej redukcji kodu). Dokładna definicja 0x87 (nagłówek vs stała): średnia.

**Poprawka łatki.** Pole 0xEFE9 (suma 8-bit kodu) MUSI być przeliczone po zmianie bajtu kodu — poprzedni kandydat (commit 9d870cf) to pominął i zmieniał tylko CRC32, więc gdyby mask ROM sprawdzał sumę 8-bit, tamten obraz by nie wstał. Bajt 0xEFE8=0x87 zostaje bez zmian (nie zależy od kodu). Poprawiony kandydat bramy akceptacji różni się od oryginału 6 bajtami:
- 0x50BF `60`→`80` (logika bramy),
- 0xEFE9 `c9`→`e9` (suma 8-bit kodu po łatce),
- 0xEFEA–0xEFED CRC32 `342e9f40`→`8d952f4c` (LE `4c 2f 95 8d`).

Nadal nierozstrzygnięte: czy mask ROM w ogóle weryfikuje te sumy przy wgraniu (weryfikator jest w mask ROM, nie w cfu.bin) oraz osiągalność trybu awaryjnego ROM. Łatka jest teraz spójna ze wszystkimi znanymi sumami obrazu, ale to nie usuwa ryzyka cegły z punktów nierozstrzygniętych.

## Analiza ROM/0x4F/0xC3 — 1.12 (start 30.11)

Cel: potwierdzić/wykluczyć tryb awaryjny ROM i znaleźć programową drogę do kopii/ratunku. Tylko statyka cfu.bin (baza kodu 0x202).

### Trop 1 — komenda 0x4F / podtryb 0xC2
Dwa handlery czytają CDB[0]=0xBA05, CDB[1]=0xBA06: file 0x3C1A (kod 0x3A18) i file 0x959B (kod 0x9399). Wzorzec: `CJNE A,#4F; INC DPTR; MOVX; XRL A,#C2; JZ`.
- Handler 0x3C1A: ścieżka 0xC2 (3C31) robi tylko `CLR A; MOV 0x3B,#07; AJMP 3BE1` — ustawia kod statusu i wychodzi. Zero odczytu pamięci.
- Handler 0x959B: ścieżka 0xC2 (95C6) → ACALL 951C → AJMP 9469 (`MOV R7,#03; RET`). 951C ustawia zmienne 0x37/0x38 z bitów R7, czyta status 0x9000, a gałąź niematchowa pisze rejestry zadania ATA 0x0AA2–0x0AA6 i 0xB804. To komenda STERUJĄCA (poke rejestrów ATA/stanu, zwrot kodu R7/0x3B), nie masowy odczyt data-in.
- **Wniosek: 0x4F/0xC2 NIE jest kanałem odczytu SPI/ROM/XDATA do USB.** Brak w jej ścieżce SPI READ (0x03/0x0B) ani transferu bufora do hosta. Pewność: średnio-wysoka (prześledzony główny przepływ obu handlerów; nie rozwinięto każdego pod-calla, ale struktura to kontrola, nie bulk-in).

### Trop 2 — wywołania mask ROM z firmware (ROZSTRZYGAJĄCE)
Skan liniowy LCALL(0x12)/LJMP(0x02) w [0x202:len): obraz ma kod 0x0000–0xEDFE (len 0xF000 − baza 0x202). Liczne cele LEŻĄ POZA obrazem, w 0xEE00–0xFFFF = mask ROM. Gęsta biblioteka ROM, najczęstsze wejścia: F090 ×32, F022 ×15, F0A3 ×13, FF22 ×11, F080 ×9, F0E4 ×5, FF74 ×5, F012 ×4, F583 ×4, plus ~50 innych. (Część trafień to szum z danych, ale gęstość w 0xF000–0xF0A0 i 0xFF00–0xFF90 to realna tablica procedur ROM.)
- **Wniosek: firmware MASOWO korzysta z mask ROM (0xEE00–0xFFFF), którego kodu NIE MA w cfu.bin.** Zachowanie startu, weryfikacja obrazu i ewentualny tryb awaryjny żyją w tym ROM-ie. **Statyka cfu.bin NIE MOŻE tego rozstrzygnąć — to twarda granica.** Odczytać ROM dałoby się tylko komendą czytającą przestrzeń kodu, a takiej (trop 1) nie ma. Pewność: wysoka (ROM używany), wysoka (jego treść poza plikiem).

### Trop 3 — ścieżka 0xC3 / flaga 0x07BE
Konsument 0x07BE pod 0x88A7: gdy 0x07BE ustawione i `LCALL 0F24 == 3` → `ACALL 8F19; LCALL 4FC0; busy-wait na silniku A100 (JB E0,...); ACALL 8F15; LCALL 4FC0; ACALL 8F0D`. 0x4FC0 leży przy procedurach CFU (0x4FBE/0x4FC8). Czyli 0xC3/0x07BE UZBRAJA maszynerię download/CFU (zapis), a nie bezpieczny odczyt. Silnik A100 to sprzętowy wykonawca operacji (prawdop. transfer SPI/bufora).
- **Wniosek: 0xC3 to przygotowanie trybu aktualizacji, nie „gotowy do odczytu”.** Nie sondować dalej. Pewność: średnio-wysoka.

### Mapa ROM/rejestrów z sieci
Notatki cyrozap (usb-to-pcie-re, ghidra-asmedia-8051) opisują mapę MMIO/ROM nowszych ASMedia (ASM2x6x), nie ASM1051; recovery ASM1051 nie jest tam udokumentowane (zgodne z researchem 30.11). Źródło: sieć.

**Czy pojawił się realny programowy trop na ratunek/kopię: NIE.** Tryb awaryjny i weryfikacja żyją w mask ROM poza plikiem, a jedyna nieprzetestowana komenda (0x4F/0xC2) okazała się sterująca, nie czytająca — nie da zrzutu ROM. Statyczna droga wyczerpana; rozstrzygnięcie wymagałoby odczytu ROM z żywego układu (brak komendy) albo dokumentacji ASMedia (niepubliczna).
