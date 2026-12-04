ZESTAW RATUNKOWY — mostek WD My Book (ASM1051), odzysk po złym flashu
=====================================================================

KIEDY tego użyć:
Dopiero jeśli po wgraniu łatki My Book przestanie działać — nie pokazuje się
jak wcześniej, dysk jest niedostępny, albo w menedżerze urządzeń widać nowy,
nieznany układ USB. Jeśli mostek działa normalnie, NIC tu nie uruchamiaj.

DLACZEGO to zadziała (bez programatora):
Układ ASM1051 ma wbudowany ROM, którego nie da się nadpisać. Gdy firmware w
pamięci SPI jest zły, układ przy starcie wstaje z tego ROM-u i dalej zgłasza
się na USB (tryb ROM) — wtedy MPTool może przez USB przegrać pamięć na nowo.

ZASADY:
- Mostek podłączaj do portu USB 3.0 (na USB 2.0 w trybie ROM potrafi się nie
  pokazać).
- W My Booku MA być podłączony dysk SATA — bez dysku MPTool może nie wykryć.
- Po każdym wgraniu: odłącz zasilacz obudowy na ~10 s i podłącz ponownie.


KROK 1 — sprawdź, czy mostek widać (tylko odczyt, nic nie psuje)
----------------------------------------------------------------
Wiersz poleceń jako administrator:
   ASM1051-MyBook\ASM105xMPTool.exe
Jeśli na liście (Port 0) pojawi się mostek — narzędzie go widzi, idź do Kroku 2.
Możesz też zrzucić obecny firmware do diagnozy:
   cd ASM-FW-reader
   .\asm_fw_reader.exe
(w trybie ROM odczyt zwykle działa; zapisany plik .bin zachowaj do analizy).


KROK 2 — przegraj firmware (wybierz wariant)
--------------------------------------------
W MPTool, pole "FW Browser" wskaż na jeden z plików z folderu firmware-WD,
ustaw "Vendor ID" = 1058 i "Product ID" = 1230, "Format" = TYPE1, a potem Start.

Warianty (plik w FW Browser):
  A) firmware-WD\WD-stock-1065.bin
     Powrót do ORYGINAŁU: My Book 1230 z fabryczną blokadą (jak na starcie).
  C) ASM1051-MyBook\130220_81_F6_02_ST333U-Plugable.bin
     AWARYJNE, pewne odblokowanie cegły: zamienia mostek w zwykły adapter
     USB-SATA (traci tożsamość WD). Dysk będzie dostępny jak na zwykłej stacji.
     Użyj tylko, gdy A zawiedzie — ten obraz jest sprawdzony przez innych.

(Odblokowanie na stałe robi się łatką W8 przez normalny flasher, nie tym
zestawem — ten zestaw służy do RATUNKU: powrotu do działającego mostka.)

Po Start poczekaj do końca (Progress Bar / Pass), zamknij MPTool, przełącz
zasilanie obudowy.


WAŻNE / UCZCIWIE:
- Wariant A to firmware WD w formacie, który strukturą zgadza się z tym, co
  MPTool wgrywa (sprawdzone na bajtach), ale NIE był jeszcze przegrany na żywo
  tą drogą. Gdyby nie wstał — to nie cegła: powtórz Krok 2 z wariantem C
  (Plugable), który jest sprawdzony i zawsze przywraca działający mostek.
- Wariant C traci napis "WD My Book", ale ratuje sprzęt i daje dostęp do dysku.
  Tożsamość WD można potem odtworzyć wariantem A.
- Nie klikaj Start z cudzym firmware (Plugable) i ustawieniami 174C/55AA, jeśli
  chcesz zachować WD — to zrobiłoby z mostka generyczny adapter.

Pliki:
  ASM1051-MyBook\   — MPTool + instrukcja (PDF) + firmware Plugable (wariant C)
  ASM-FW-reader\    — odczyt firmware z SPI przez USB (działa w trybie ROM)
  firmware-WD\      — WD-stock-1065.bin (A),
                      WD-stock-1065-format-CFU.bin (dla programu WD / sg_raw)
