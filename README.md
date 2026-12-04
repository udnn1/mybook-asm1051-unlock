# WD My Book — odblokowanie mostka ASM1051W (software-only)

Programowe odblokowanie obudowy **WD My Book** tak, aby przyjęła **dowolny dysk SATA**
(testowane na WD Red 6 TB), **bez lutowania, bez programatora SPI, bez zwierania nóżek
pamięci**. Modyfikowany jest wyłącznie firmware mostka USB–SATA w pamięci SPI — dane na
dysku pozostają nietknięte, a powrót do stanu fabrycznego jest możliwy w każdej chwili.

> Projekt badawczy / inżynieria wsteczna własnego sprzętu. Firmware WD i narzędzia
> ASMedia/WD są własnością ich producentów i dołączone są wyłącznie w celach
> odtworzenia pracy. Używasz na własną odpowiedzialność — zły flash może unieruchomić
> mostek (patrz `zestaw-ratunkowy/`).

## Problem

Obudowa WD My Book nie jest zwykłym mostkiem USB–SATA. Mostek **ASMedia ASM1051W**
(rdzeń 8051, firmware w zewnętrznej SPI Winbond 25X20, 256 KB) ma w firmware WD **blokadę**,
która akceptuje tylko oryginalny, fabrycznie sparowany dysk. Po włożeniu obcego dysku:

- mostek albo w ogóle nie pokazuje dysku hostowi (brama enumeracji),
- albo pokazuje go, ale każdą komendę READ/WRITE odrzuca `sense 0x74/0x71`
  („Logical unit access not authorized") — Windows widzi 0 B.

## Wynik: pełne odblokowanie READ + WRITE

Wariant **W8** (`rozbroj-latki/warianty/cfu-W8.bin`) wflashowany na mostek odblokowuje
na obcym dysku **pełny odczyt i zapis**. Zweryfikowane na żywo (Linux, `sg_raw`):

- 6 TB enumeruje się czysto (`WD60EFRX`, READ CAPACITY = 6001 GB), zero zawieszeń.
- **READ** — realne, powtarzalne dane (PMBR `55aa`, GPT `EFI PART` z dokładnym rozmiarem
  dysku) na całej głębokości, ~52 MB/s.
- **WRITE** — zapis sektora potwierdzony odczytem zwrotnym; test nieniszczący, po
  przywróceniu `sha256` sektora identyczny.

Łatki są **uniwersalne** — nie sprawdzają numeru seryjnego ani modelu, więc mostek po W8
przyjmie dowolny dysk SATA. Stock 1065 przywracalny w każdej chwili.

## Jak to działa

Obraz CFU przechodzi walidator mostka (blok 119) wtedy i tylko wtedy, gdy zgadza się
`CRC32` sekcji kodu oraz pola `word0`/`finalCRC`; pole `sum8` nie jest sprawdzane.
Kompensacja `CRC32` pulą bajtów w stałym łańcuchu `"HARDWARE ERROR"` (offset 0xFD4) daje
**pełną swobodę wstrzykiwania własnego kodu** przy niezmienionych `word0`/`finalCRC`.
To pozwoliło łatać firmware bez znajomości tajnego algorytmu `word0`.

Trzy zmiany względem stocku 1065:

1. **Brama enumeracji** (offset pliku `0x50C5`, reason code `02`→`00`) — obcy dysk staje
   się widoczny w systemie.
2. **Bramy danych** — każdy handler READ i WRITE woła `LCALL 0x5793` (`12 57 93`);
   `FUN_5793` zwraca stan FSM, a komenda jest odrzucana, gdy stan ∈ {1,6,7}. W8 zamienia
   `12 57 93` → `74 02 ff` (`MOV A,#2; MOV R7,A`) w READ6/10/16 **oraz** WRITE6/10/16 —
   udaje „stan autoryzowany 2" tylko w tym sprawdzeniu, więc komendy idą do zwykłego
   pass-through bez wchodzenia w tryb My Book.
3. **Kompensacja CRC32** w puli 0xFD4, aby walidator przyjął obraz.

Wcześniejsze podejście (wymuszanie markera `0xFFFF`, wariant W6) **wieszało** mostek, bo
przestawiało FSM na ścieżkę „My Book autoryzowany" czytającą log GPL `0xCF` (busy-wait),
którego detaliczny dysk nie ma. W7/W8 omijają ten krok.

## Zawartość repo

- `firmware/` — oficjalny obraz WD `cfu.bin` (1065) i sama sekcja kodu 8051 `cfu-kod.bin`;
  deszyfrator WD `wdc.c` z kluczem XOR (`key.bin`) i tabela wersji `Device.xml`; `probki/`
  z próbkami 1065 (wzorzec) i 1072 (druga wersja — razem złamały strukturę footera CFU).
- `firmware-re/` — wynik inżynierii wstecznej: dekompilacja z Ghidry (`decomp.c`), lista
  funkcji z adresami (`funkcje.txt`), analiza bram i sum kontrolnych (`ANALIZA.md`) oraz
  logika walidatora CFU (`word0-skrypty/walidator.py`).
- `rozbroj-latki/` — **builder łatki** (`build_w8.py`, kompensacja CRC32) + weryfikator stocku
  (`weryfikuj_stock.py`) i gotowy obraz `warianty/cfu-W8.bin` (pełny read+write).
- `flash/` — flasher `wgraj_linux.py` (`sg_raw`, Linux) i `wgraj-latke.ps1` + `sg_raw.exe`
  (Windows), instrukcja `CZYTAJ-flash.txt`.
- `skrypty/` — narzędzia RE: zasiew dezasemblacji 8051 (`znajdz-baze.py`), eksport z Ghidry
  (`ghidra-8051.sh`, `ExportDecomp.java`), disassembler i xref 8051 (`dis8051.py`,
  `odwolania.py`), analiza sum (`suma_0x87c9.py`), odczyt firmware z Windows (`odczyt-windows.md`).
- `zestaw-ratunkowy/` — **odzysk po złym flashu** (tryb ROM ASM1051 + MPTool + oryginalny
  firmware WD). Przeczytaj `RATUNEK-przeczytaj.md`, zanim cokolwiek wgrasz.
- `USTALENIA.md` — pełna chronologia i dowody (pomiary na żywym sprzęcie).

## Użycie (skrót)

1. **Zbuduj łatkę** (opcjonalnie — gotowy obraz jest w `rozbroj-latki/warianty/cfu-W8.bin`):
   ```
   cd rozbroj-latki && python3 build_w8.py
   ```
   Builder sam liczy kompensację CRC32 i sprawdza, że `word0`/`finalCRC` = stock.

2. **Wgraj na mostek** — Linux:
   ```
   python3 flash/wgraj_linux.py --obraz rozbroj-latki/warianty/cfu-W8.bin
   ```
   Windows: patrz `flash/CZYTAJ-flash.txt` (`wgraj-latke.ps1`). Flash idzie dokładnie tą
   samą sekwencją, której używa oficjalny program WD (erase bloku 0 → 120× write buffer →
   commit w bloku 119 → reset zasilania).

   > `wgraj_linux.py` ma zaszytą whitelistę dysku (zmienna `DOZWOLONY_SERIAL`) jako
   > zabezpieczenie przed zapisem na zły dysk — ustaw własny numer seryjny przed użyciem.

3. **Aktywacja** — odłącz zasilanie obudowy na ~10 s i podłącz ponownie. Włóż docelowy dysk.

Powrót do fabrycznego i ratunek po złym flashu — sekcja „Backup i recovery".

## Sprzęt (referencyjny)

- Obudowa: WD My Book `WDBFJK0040HBK-04`, USB `VID 1058 / PID 1230`, firmware mostka **1065**.
- Mostek: ASMedia **ASM1051W** (8051), SPI Winbond 25X20 (256 KB).
- Dysk docelowy: WD Red 6 TB (`WD60EFRX`). Dysk oryginalny (kanarek): `WD40EZRX`.

## Backup i recovery

Stock firmware 1065 jest w repo — **własny backup nie jest potrzebny** (dla tego mostka).
Powrót do fabrycznego był sprawdzony. Trzy stopnie ratunku:

1. **Reflash stocku** — `firmware/cfu.bin` (= `zestaw-ratunkowy/firmware-WD/WD-stock-1065-format-CFU.bin`)
   przez `wgraj_linux.py` lub oficjalny updater WD. Przywraca firmware fabryczny.
2. **Tryb ROM** (gdyby mostek zniknął po złym flashu) — `zestaw-ratunkowy/firmware-WD/WD-stock-1065.bin`
   przez MPTool. ASM1051 wstaje z wbudowanego ROM-u, więc kanał zapisu działa niezależnie od SPI.
3. **Awaryjny adapter** — firmware Plugable (`zestaw-ratunkowy/ASM1051-MyBook/`) zamienia mostek
   w zwykły USB–SATA; traci tożsamość WD, ale ratuje sprzęt i dostęp do dysku.

Szczegóły: `zestaw-ratunkowy/RATUNEK-przeczytaj.md`.

W repo jest **oficjalny stock WD 1065**, nie pełny zrzut 256 KB kości SPI (tego nie dało się
odczytać — narzędzia ASMedia blokuje firmware WD). Do przywrócenia fabrycznego zachowania to
wystarcza. Własny backup ma sens tylko przy **innym modelu My Book / innej wersji firmware** —
wtedy zdobądź stock pod swoją wersję.

## Zasady bezpieczeństwa

- Nic nie wgrywaj bez pewności powrotu do stocku — każdy krok jest odwracalny.
- Laptop na zasilaczu, mostek w porcie USB 3.0 bez huba, w trakcie zapisu nic nie odłączaj.
- Jeśli coś pójdzie źle: `zestaw-ratunkowy/RATUNEK-przeczytaj.md` (odzysk przez tryb ROM).
