# Ustalenia

Chronologia i dowody. Wszystkie pomiary robione na żywym sprzęcie usera (Windows) albo na plikach w tym repo.

## 1. Wersja firmware płytki = 1065

Menedżer urządzeń pokazuje `USB\VID_1058&PID_1230&REV_1065` oraz `USBSTOR\DiskWD______My_Book_1230____1065`. To ta sama wersja co oficjalny WD `Release-CFU-1065-20140325.bin` (SHA1 `92d9a4a0b381d1fd0324587e317b4f857147e569`), zapisany tu jako `firmware/cfu.bin`.

Pułapka: `cfu.bin` ma 61440 B, a pamięć SPL ma 256 KB. Ten sam numer wersji nie dowodzi, że `cfu.bin` to pełna zawartość pamięci — to tylko sekcja kodu.

## 2. Dysk 6 TB jest sprawny, mostek go widzi

Przez mostek, poleceniem `smartctl -i -d sat`:
- WD60EFRX-68L0BN1, firmware dysku 82.00A82, 11721045168 sektorów (pełne IDEMA), sektory 512 B log / 4096 B fiz.
- `smartctl -H`: SMART **PASSED**, zero realokowanych/oczekujących/nieczytelnych sektorów, zero błędów CRC.
- `ATA Security: Disabled, NOT FROZEN` — brak blokady hasłem.

Czyli mostek odczytuje dysk 6 TB poprawnie, a mimo to Windows dostaje 0 B.

## 3. Mostek NIE szyfruje danych

Surowy odczyt LBA 0 dysku 4 TB przez `sg_raw` (READ SECTORS EXT): zwykły MBR z wpisem ochronnym GPT i podpisem `55 AA`, pod offsetem 4096 nagłówek `EFI PART`. GPT w jednostkach 4 KB (Windows widzi dysk jako 976746240 × 4096 B). Dane są zapisane wprost, bez szyfrowania.

## 4. „Ukryte” 32 MiB na dysku 4 TB to DCO, nie dane mostka

- Dysk 4 TB zgłasza 7814037168 − 65535 sektorów (o 32 MiB mniej niż pełne 4 TB).
- To nie HPA (`READ NATIVE MAX` → ABRT, dysk nie deklaruje HPA), tylko **DCO**: `DEVICE CONFIGURATION IDENTIFY` daje max LBA 7814037167 (pełne), HPA wyłączone przez DCO. Fabryczne ustawienie WD.
- Mostek dodatkowo ukrywa przed hostem ostatnie 1713 sektorów (512 B) od LBA 7813969920 — ale to tylko **zaokrąglenie pojemności**: `floor(sektory512 / 8)` w dół do wielokrotności 256 (1 MiB). Wzór zgadza się co do sektora.
- Zrzut tych 1713 sektorów (`zrzuty/rezerwa-4tb.bin`, 877056 B): **same wypełnienie fabryczne** — 16 B nagłówka z numerem sektora + powtarzany blok `3e 1e 35 13 19 16 cb b2 e4 da 2e 4c 56 fc 86 ad`. Zero danych mostka. Hipoteza „mostek trzyma swoje dane na końcu dysku” — obalona.

## 5. Mostek świadomie odrzuca dysk 6 TB

Z dyskiem 6 TB polecenia `sg_turs` / `sg_readcap` przez mostek zwracają:
```
Sense key: Hardware Error
ASC=30, ASCQ=89 (hex)
```
Z dyskiem 4 TB te same polecenia działają. ASC 0x30 to rodzina „niezgodny nośnik”; 0x89 to wartość własna WD. To celowa blokada, nie awaria.

Na forach (WD Community, Unraid) opisana jako znana cecha: My Booki działają tylko z dyskiem, z którym przyszły. Spekulują o „parowaniu” płytki z dyskiem przez pamięć SPI; nikt nie opisał mechanizmu.

## 6. Inżynieria wsteczna firmware (Ghidra, 8051)

`firmware/cfu.bin` to kod rdzenia 8051:
- Nagłówek do ~0x20: ASCII `105B`, `ASMedia 1051W`, wersja `1065`.
- Baza kodu 0x0000: 99% celów `LCALL` (opcode 0x12) mieści się w rozmiarze obrazu.
- Surowy obraz nie ma auto-funkcji w Ghidrze — trzeba zasiać dezasemblację od celów LCALL/LJMP. Tak odzyskano **974 funkcje** → `firmware-re/decomp.c`.

**Miejsce emisji błędu 0x30/0x89** — `FUN_CODE_cb75`:
```
DAT_INTMEM_38 = 0x30;                 (ASC)
if (cEXTMEM0789 == 1) DAT_INTMEM_39 = 0x85;   (ASCQ wariant)
else if (cEXTMEM0789 == 2) DAT_INTMEM_39 = 0x89;   (NASZ przypadek)
thunk_FUN_CODE_3734(DAT_INTMEM_39, DAT_INTMEM_38, ...);
```
Czyli wartość 2 w zmiennej XRAM `0x789` („kod powodu”) daje dokładnie nasz błąd. Firmware ma więc kilka różnych powodów odrzucenia dysku.

**Pisarze `0x789`** (`FUN_CODE_4f82`, `5007`, `e030`, `e054`) ustawiają go na podstawie rejestrów stanu łącza SATA / mostka (`bEXTMEM8100`, `bEXTMEM808a`, `cEXTMEM075d`). Dekompilator pokazuje zapisy wartości 1 i 4, nie 2 — dokładny warunek „powód = 2” pozostaje nieustalony (ograniczenie dekompilacji 8051; trzeba ręcznej dezasemblacji).

**Brak w firmware listy modeli dysków jako tekstu** (żadnego „WD60EFRX” itd.). Sprawdzenie nie jest porównaniem nazwy modelu.

## 7. Co blokuje drogę programową

Dwa warunki, niezależne od zrozumienia kodu:
1. **Kopia zapasowa SPI** — brak kanału odczytu. Narzędzia ASMedia (MPTool, FW reader) są blokowane przez firmware WD (urządzenie widoczne, ale FW Version puste, odczyt pusty).
2. **Zmiana zachowania** — wymaga albo patcha firmware (a to zapis, więc najpierw backup), albo takiego przygotowania dysku 6 TB, by przeszedł kontrolę init.

Znana różnica dysków, która może być tym, co firmware sprawdza: dysk 4 TB ma fabryczny DCO (pojemność obcięta o 32 MiB, HPA off); dysk 6 TB z My Cloud Home ma pełną, natywną konfigurację.

## Środowisko / narzędzia

- Windows usera: `sg3_utils 1.42` (`sg_raw PhysicalDrive1 …`, ATA PASS-THROUGH 16) przechodzi przez mostek — tym robimy odczyty ATA. `smartctl 7.5` do IDENTIFY/SMART.
- RE: Ghidra 12.2 headless na osobnej maszynie z Ghidrą (sandbox). Ghidra 12.2 usunęła Jython — skrypty muszą być `.java`. Zob. `skrypty/`.

## Research w sieci 23.11.2026: klon i obcięcie pojemności

- Brak relacji, że klon lub HPA uruchomił inny dysk w My Booku.
- Komentarze pod artykułem goughlui.com o wyjmowaniu dysków z My Booka: mostki ASM1051W nie przyjmują innego dysku nawet tej samej marki i pojemności; mostek z My Book 8 TB odrzucił mniejszy WD Green 4 TB z objawem „0 bytes”.
- Wniosek: pojemność raczej nie jest kryterium bramy, więc obcięcie 6 TB przez HPA i klon 1:1 prawdopodobnie nie pomogą.
- Jedyna potwierdzona droga: odcięcie pinów 7 i 8 pamięci SPI (firmware awaryjny z ROM), poza zakresem projektu.

## Research 30.11: znacznik logu 0xCF i warianty dysków WD

Kontekst: brama mostka (potwierdzona na sprzęcie) wymaga, by katalog GPL dysku zgłaszał dla logu 0xCF wartość 0xFFFF. 4 TB WD40EZRX-00SPEB0 (z My Booka) ma 0xFFFF, WD60EFRX (Red) ma 0.

1. **Log 0xCF to realny log producenta WD, a jego liczba stron różni się między wariantami firmware — POTWIERDZONE publicznymi zrzutami.** Gist (cheapie, GitHub) pokazuje dysk WD z katalogiem GPL, gdzie `0xcf GPL VS 512` (512 stron) oraz `0xbe-0xbf VS 65535`. Inny zrzut (smartmontools ticket 1846, WD40EZAZ-00SF3B0) nie ma w ogóle logu 0xCF (tylko 0xc0/0xc1). Czyli liczba stron logu 0xCF zależy od modelu/firmware dysku: nasz 4 TB = 0xFFFF, Red = 0, inne dyski = 512 albo brak. To mocno wspiera naszą hipotezę: 0xFFFF w logu 0xCF to znacznik wariantu firmware dysków montowanych w obudowach, którego zwykły WD Red nie ma. Pewność: wysoka (hipoteza mechanizmu), ale ŻADNE źródło nie opisuje wprost, że My Book sprawdza akurat ten log — to nasze własne RE, dokładniejsze niż cokolwiek publicznego.

2. **Forumowy konsensus mylnie lokuje blokadę w obudowie, nie w dysku.** Wątki (unraid 98165/126320, sandisk/WD community) powtarzają „szyfrowanie/parowanie na płytce mostka szuka dysku WD”. To częściowo prawda: SPRAWDZENIE jest w firmware mostka (to potwierdziliśmy), ale DANE, które sprawdza, pochodzą z dysku (log 0xCF). Nikt publicznie nie opisał mechanizmu logu 0xCF. Pewność: wysoka.

3. **Generacje My Booka: nasz ASM1051W to starsza generacja, gdzie działa cięcie pinów.** Wątek unraid 126320 (2022): stare obudowy z kontrolerem Asmedia (WD80EZAZ) dawały się odblokować cięciem 2 pinów na Winbondzie; nowsze z JMicron JMS579 (WD80EDBZ) już nie, a próba modu psuje obudowę. Nasz mostek jest z tej starszej, „odblokowywalnej” generacji. Potwierdza, że jedyna znana publicznie droga dla ASMedia to cięcie pinów SPI (user odrzuca). Pewność: wysoka.

4. **Zmiana znacznika po stronie dysku (dodanie logu 0xCF=0xFFFF na WD Red) — teoretycznie możliwa, praktycznie bardzo trudna i ryzykowna.** Katalog GPL generuje firmware dysku z wewnętrznych struktur/modułów strefy serwisowej, to nie jest pojedynczy edytowalny bajt. Narzędzia do modułów SA WD: komercyjne PC-3000 / MRT / DFL-WD (płatne, sprzętowe) oraz darmowe HDDSuperTool (Scott Dwyer / fzabkar). Pewność: wysoka co do istnienia narzędzi.

5. **HDDSuperTool przez USB nie wystarczy, a zapis modułów rozbija się o sumy kontrolne.** Dwyer: przez USB tylko tryb passthrough, dozwolone komendy zależą od mostka (a nasz mostek odrzuca dysk, więc SA przez niego odpada — trzeba podłączyć dysk bezpośrednio do SATA). fzabkar: umie zrzucić i zapisać moduły, ale NIE umie przeliczyć sum kontrolnych; dysk ignoruje moduł ze złą sumą i ładuje kopię zapasową. Istnieje osobny program liczący sumy modułów ROYL. User nie ma bezpośredniego dostępu do SA. Zmiana katalogu logów GPL (a nie zwykłego modułu) to jeszcze głębsza ingerencja — brak publicznego opisu, że ktoś to zrobił. Pewność: średnio-wysoka (z wątków HDDGuru/grup dyskusyjnych).

6. **Przeniesienia firmware wariantu -00SPEB0 na WD Red 6 TB nikt nie opisał.** To różne platformy (4 TB Green vs 6 TB Red), firmware nie jest przenośny między rodzinami. Pewność: średnia (brak dowodu, że ktoś próbował; wniosek z różnic platform).

**Wniosek researchu:** droga „po stronie dysku” (dodać znacznik na WD Red) realnie wymaga płatnego sprzętu do strefy serwisowej (PC-3000) albo przeliczenia sum kontrolnych modułów, których darmowe narzędzia nie liczą, i nikt tego dla logu 0xCF publicznie nie zrobił. Jest trudniejsza i mniej odwracalna niż zmiana 2 bajtów w mostku. Nasza analiza mostka (log 0xCF) pozostaje najdalej posuniętym rozpoznaniem tej blokady, dokładniejszym niż cokolwiek w sieci.

## Research 30.11: tryb awaryjny ROM i odzyskiwanie ASM1051 po złym firmware

Pytanie: czy nieudana aktualizacja firmware mostka ASM1051W w WD My Book jest odwracalna programowo przez USB (bez lutowania, bez zewnętrznego programatora SPI).

1. **ASM1051 DA SIĘ przeflashować przez USB narzędziem MP Tool (Plugable), ale tylko gdy układ nadal się zgłasza.** Blog birdslikewires „Recovery of ASMedia ASM1051”: firmware było podejrzanym („Firmware would seem to be the culprit”), dysk kręcił się, ale nie enumerował na USB 2.0; na laptopie USB 3.0 MP Tool „found the chip just fine… and flashed it perfectly”. UWAGA: to NIE był przypadek pustego/uszkodzonego SPI — układ wciąż enumerował na USB 3.0. Pewność: wysoka co do faktu reflashu przez USB; NIE dowodzi odzyskania po złym wgraniu.

2. **Nieudana aktualizacja My Booka POTRAFI zostawić urządzenie niewidoczne i bez drogi programowej.** Wątek SanDisk/WD Community „DIY data recovery: MyBook firmware update fail”: „The firmware update failed… Now the MyBook is not recognized by any computer”, a oficjalny updater „just stalls at prompt to connect drive” (catch-22, nie widzi urządzenia, by ponowić). Brak zgłoszonego odzyskania programowego. Pewność: wysoka (realny przypadek cegły bez drogi software).

3. **Zły wsad ASMedia bywał nieodwracalny bez sprzętu.** WinRAID (wątek firmware ASMedia): po złym flashu „the controller and SPI is not recognized anymore… impossible to revert neither under dos nor windows”; ratunek dopiero zewnętrznym programatorem (Bus Pirate), czyli sprzętowo. Pewność: wysoka co do istnienia takich przypadków.

4. **Trik z pinami SPI dowodzi, że ROM nie wstaje sam przy złym obrazie.** Publiczna metoda odblokowania ASM1051 to zwarcie/odcięcie pinów pamięci SPI, żeby wymusić start z ROM. Gdyby układ sam przechodził do zapisywalnego przez USB trybu ROM po wykryciu złego obrazu, trik fizyczny nie byłby potrzebny. Wniosek: ROM włącza się, gdy pamięć jest FIZYCZNIE niedostępna, a nie automatycznie przy obrazie ze złą sumą. Pewność: średnio-wysoka (wniosek z powszechności metody pinowej).

5. **Brak dowodu, że bootloader ASM105x sam odrzuca zły obraz i wraca do USB-ROM.** Notatki cyrozap (ASM2x6x) opisują komendy flash 0xE2/0xE3 i reset 0xE8, ale NIC o weryfikacji sumy przy starcie ani o trybie awaryjnym. ASMTool: układ „performs no signature checks on the code being flashed” — brak podpisu ułatwia wgranie naszej łatki, ale NIE gwarantuje powrotu po złym obrazie. Pewność: wysoka (brak źródła = brak potwierdzenia fallbacku).

6. **WNIOSEK.** Programowa odwracalność nieudanej aktualizacji TEJ obudowy przez USB jest NIEPOTWIERDZONA i są udokumentowane przypadki cegły wymagającej sprzętu. Szacunki (wniosek, nie pewność źródłowa): obraz różniący się 6 bajtami z poprawnymi CRC32+sumą8 wystartuje z dużym prawdopodobieństwem (brak kontroli podpisu, zmiana to 1 legalny opcode) — rząd 85–95%. ALE jeśli nie wstanie albo zapis urwie się w locie, programowy powrót przez USB jest zawodny: udokumentowane odzyskania ASM1051 dotyczą układu, który wciąż enumeruje; cegła „niewidoczna dla PC” wracała tylko sprzętowo. Czyli warunek „bezpieczne, bo w razie porażki wgramy oryginał z powrotem” NIE jest spełniony software'owo. Jedyny software'owy sposób zmniejszenia ryzyka bez kupowania: najpierw próbny reflash NIEzmienionego oryginału 1065 (dowód, że cykl flash+boot przeżywa na tym egzemplarzu) — ale to nie usuwa ryzyka urwanego zapisu.

## Research 30.11: materiały elektroników o ASM105x i odzyskiwaniu

Cel: czy po nieudanym zapisie firmware ASM1051 wraca jako goły układ i da się go wgrać ponownie programowo przez USB (bez lutowania, bez zewnętrznego programatora).

1. **Nic specyficznego dla ASM1051 o odzysku po złym flashu.** Żadne źródło nie opisuje recovery tej obudowy. Pewność: wysoka.
2. **Wzorzec dla mostków USB ASMedia (ASM2362 i pokr.): programowy reflash działa TYLKO, gdy układ nadal się enumeruje** w trybie „SUPER / ready to flash” z domyślnym VID:PID 174c:xxxx (wątki o Samsung T7/ASM2362 na station-drivers). Przy twardej cegle („controller and SPI not recognized”) ratunek wymaga zewnętrznego programatora SPI (CH341A/Bus Pirate/flashrom) — sprzętowo. Pewność: wysoka.
3. **Jedyna „czysto programowa” historia odzysku (transscendsurvival) dotyczy mostka, który NIE był uceglony** — most ASM2362 żył, odzyskiwano dysk Phison za nim. Nie dowodzi powrotu uceglonego mostka. Pewność: wysoka (przeczytane).
4. **Realtek RTL9210 (inny producent, ten sam schemat): gdy narzędzie nie widzi urządzenia, instrukcje każą użyć CH341A** albo zewrzeć piny — sprzętowo. Dla ASMedia odpowiednika czysto programowego nie znaleziono. Pewność: wysoka.
5. **Społeczność DOWODZI, że patch firmware ASMedia 8051 z przeliczonymi sumami działa** (ASM1166/ASM1064 „43 bytes changed, 3 firmware versions patched”; smx-smx/ASMTool; wątki winraid). To wspiera, że nasza łatka 6 bajtów z przeliczonymi CRC32 i sum8 jest technicznie poprawną, praktykowaną operacją. ALE te przypadki to głównie karty PCIe (ASM1142/2142/1166/1064), gdzie host może wgrać ponownie łatwiej niż w obudowie USB. Pewność: średnio-wysoka.
6. **Trik z pinami SPI = dowód, że ROM nie wstaje sam przy złym obrazie** (gdyby wstawał, nikt nie ciąłby pinów). Włącza się dopiero przy fizycznie odciętej pamięci. Pewność: średnio-wysoka (wniosek, spójny z wieloma wątkami).
7. **Oficjalnej dokumentacji ASMedia brak publicznie**; strony „datasheet ASM1051” to agregatory z jednym zdaniem marketingowym, bez PDF i bez opisu bootu/recovery. Najbliższy publiczny opis bootu z SPI to datasheet TI TUSB9261 (inny układ, nie przenosić). Pewność: wysoka.

**Czy to zmienia ocenę ryzyka cegły: NIE.** Programowej siatki bezpieczeństwa dla uceglonej obudowy USB z ASM1051 nikt nie udokumentował; przeważa dowód, że twarda cegła wymaga programatora sprzętowego. Sama łatka pozostaje poprawna, blokuje ją wyłącznie brak programowego ratunku przy założeniach usera (tylko software, bez kupna, bez ingerencji sprzętowej).

## Research 30.11: szerokie poszukiwanie innych dróg (programowych) + metody z GitHuba

Kontekst: szukano NOWYCH dróg poza już odrzuconymi (klon, HPA, piny, programator, PC-3000, łatka bez trybu awaryjnego).

1. **Najprostsze wyjście — dysk 6 TB jest sprawny poza tą obudową (pewność: wysoka).** WD Red WD60EFRX to zwykły dysk SATA; nasze IDENTIFY i VPD 0xC2 pokazały pełne 6 TB i SMART OK. Działa w dowolnym tanim mostku/doku USB-SATA albo wewnętrznie. Jeśli celem jest UŻYWANIE dysku 6 TB, obudowa My Book nie jest potrzebna — problem znika. Uwaga odwrotna do „shuckingu”: typowy problem (pin 3.3V wyłączający dysk WD poza obudową) NAS nie dotyczy, bo my wkładamy dysk DO obudowy, a nie wyjmujemy. Źródła: ifixit shucking, forum tomshardware/overclockers.

2. **Oprogramowanie WD nie ma trybu „zarejestruj inny dysk” (pewność: średnio-wysoka).** WD Drive Utilities/Dashboard/Firmware Updater nie mają parametru wyłączającego kontrolę dysku. Updater wymaga, by widzieć dysk — przy odrzuconym 6 TB nie rusza (catch-22, potwierdzone na forum WD Community „firmware update fail”). WD Support dla uszkodzonej obudowy radzi tylko: identyczna obudowa zamienna.

3. **Gotowego zmodyfikowanego firmware ASM1051W dla My Book (zdjęta kontrola) NIKT publicznie nie udostępnił (pewność: średnio-wysoka).** EEVblog „JMS579 — bypassing 2021 WD MyBooks HDD DRM” potwierdza TYLKO naszą wiedzę: stare My Booki z ASMedia (wspomniany ASM1151W, rodzeństwo ASM1051W) odblokowywano WYŁĄCZNIE cięciem/wylutowaniem pinów Winbonda; nowsze z JMS579 — nie da się. Żadnego programowego obejścia ani gotowego .bin tam nie ma. Wniosek: nasz RE jest dalej niż cokolwiek w sieci.

4. **Linux/uas quirk nie pomoże (pewność: wysoka, wniosek z architektury).** Odrzucenie (ASC 0x30/0x89) generuje mostek, zanim host zobaczy dysk. Quirk w uas/usb-storage zmienia zachowanie sterownika hosta, nie logikę mostka. Nie obejdzie bramy.

5. **Inna wersja firmware WD bez kontroli — nie potwierdzono (pewność: niska, brak danych).** Nie znalazłem listy wersji firmware My Book z informacją, która dodała kontrolę dysku. Wariant „wgrać starszy firmware bez kontroli” jest spekulacją: (a) nie wiadomo, czy taki istnieje, (b) i tak wymaga wgrania = to samo ryzyko cegły co nasza łatka. Nie jest to bezpieczniejsza droga.

### Metody z GitHuba — czy przenośne na ASM1051 (USB)

6. **Zrzut firmware mostka przez USB istnieje, ale tylko vendor-specyficzny, nie dla ASM1051 (pewność: wysoka).**
   - `bensuperpc/rtl9210` (626★): Realtek RTL9210A/B — zrzut i konfiguracja przez USB, ale narzędziem Realtka (station-drivers). Inny producent. **Nieprzenośne** na ASMedia (inny protokół vendor).
   - `hferreira23/JMS578`, `russinnes/jMicron-JMS578-Firmware-Linux`: JMicron JMS578 — flashowanie firmware narzędziem JMicron. Inny chip. **Nieprzenośne.**
   - Wzorzec „mostek USB ma vendorowy kanał flash przez USB” jest realny, ale KAŻDY producent ma własny protokół; dla ASM1051 USB takiego publicznego narzędzia nie ma.

7. **Narzędzia ASMedia zrzucają firmware tylko dla układów na PCIe, nie dla mostka USB-SATA (pewność: wysoka).**
   - `smx-smx/ASMTool`: dumper firmware dla ASMedia USB *host controllers* na PCI (ASM1042/114x/2142) — czyta rejestry przez sterownik jądra z dostępem PCI. Nasz ASM1051 wisi na USB, nie na PCIe → **nieprzenośne.** (Potwierdza za to, że ASMedia „nie sprawdza podpisu wgrywanego kodu” — wspiera, że nasza łatka wystartuje; ale to o układach PCIe, nie o mask ROM mostka USB.)
   - `flashrom asm106x.c`: dotyczy kontrolerów SATA ASM106x na PCIe, czyta SPI przez flashrom + programator sprzętowy (Bus Pirate). Wymaga sprzętu → poza zakresem.
   - ASMedia MPTool (USB): krążą wzmianki o przycisku „Create new file” mogącym zapisać firmware z urządzenia — NIEpotwierdzone, narzędzie zamknięte/prywatne. Gdyby działało na ASM1051W, byłby to kanał kopii — jedyny „pomysł do sprawdzenia”, ale bez dostępu do narzędzia i bez dowodu.

8. **Ukryty debug/download mode przez USB (wzorzec z RE 8051) — pomysł do sprawdzenia, nieudowodniony (pewność: niska).** Projekty cyrozap (asmedia-xhc-re, usb-to-pcie-re) opisują wewnętrzne mechanizmy ASMedia, ale dla host controllerów xHCI/PCIe, nie dla mostka USB-SATA 8051. Nie ma dowodu, że ASM1051W ma przez USB osiągalny tryb download bez uszkodzenia obrazu. Pokrywa się to z naszym planem „podsłuch USB updatera WD” (STAN.md) — to jedyny sposób, by taki tryb ewentualnie wykryć.

**Czy jest nowa realna droga programowa: nie ma pewnej.** Najmocniejsza praktyczna konkluzja: dysk 6 TB jest sprawny i użyteczny w dowolnym zwykłym mostku/doku USB-SATA — jeśli celem jest używanie dysku, obudowa My Book nie jest potrzebna. Jedyne nowe tropy do ewentualnego sprawdzenia (oba niepewne, oba wg planu w STAN.md): podsłuch USB oficjalnego updatera WD (szukając kanału odczytu/trybu download) oraz ASMedia MPTool, gdyby udało się go zdobyć i gdyby obsługiwał odczyt ASM1051W przez USB.
