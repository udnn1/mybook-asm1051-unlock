# Analiza komendy vendorowej SCSI 0x4F / 0xC2 (ASM1051, cfu.bin)

Adresy = adresy kodu 8051 (offset w pliku `firmware/cfu.bin` minus 0x202). Disasm: `skrypty/dis8051.py firmware/cfu-kod.bin OD DO`. Odwołania: `skrypty/odwolania.py firmware/cfu-kod.bin call|dptr ADR`. Każde twierdzenie poparte cytatem z disasmu cfu-kod.bin (to ta sama binarka co dla decomp.c, baza kodu 0).

## Streszczenie werdyktu

Komenda `0x4F/0xC2` NIE daje ani raw-write do SPI (droga A), ani bypassu bramki SATA (droga B). Oba handlery (`0x3A18` i `0x9399`) w gałęzi 0xC2 wykonują wyłącznie operacje na STAŁYCH, zahardkodowanych adresach bloku 0x0Axx (shadow task file ATA) oraz ustawiają kod statusu — host NIE może wskazać przez CDB żadnego adresu MMIO do zapisu ani odczytu. Kontroler SPI/flash w ogóle nie jest sterowany z kodu cfu.bin (brak spójnego rejestru komend SPI; programowanie SPI realizuje mask ROM 0xEE00–0xFFFF, poza plikiem) — więc nie jest osiągalny żadną ścieżką CDB. Bramka SATA (flaga `0x0789`, decyzja `0x4EBD` na `[0x819E/819F]`) leży poza grafem wywołań 0x4F/0xC2; nic w tej ścieżce jej nie zapisuje ani nie zwalnia linku. Pewność: wysoka dla obu dróg (prześledzony pełny przepływ obu gałęzi 0xC2 do liści/powrotu).

## Dyspozytor

Odczyt CDB[0] to `MOVX A,@DPTR` z `DPTR=#BA05`, CDB[1] z `#BA06`. Wszystkie miejsca odczytu CDB[0] (`odwolania.py dptr BA05`): `3A18 414E 415F 5241 9399 CC85 CE2B`. Jedyne miejsca z JAWNYM porównaniem opcode (CJNE/XRL) to pre-dyspozytor 0x3C/0xC3 oraz dwa handlery 0x4F/0xC2; pozostałe (5241, CC85, CE2B) tylko KONSUMUJĄ bajty CDB jako parametry (sekcja „Inne komendy”).

Pre-dyspozytor (kod 0x414E, = pre-dispatcher 0x3C/0xC3; nie dotyczy 0x4F):

```
414E: 90 ba 05     MOV DPTR,#BA05
4151: e0           MOVX A,@DPTR
4152: 70 0b        JNZ 415F          ; CDB[0]!=0
...
415F: 90 ba 05     MOV DPTR,#BA05
4163: b4 3c 0a     CJNE A,#3C,4170   ; CDB[0]==0x3C ?
4167: e0           MOVX A,@DPTR
4168: b4 c3 05     CJNE A,#C3,4170   ; CDB[1]==0xC3 ?
416B: 90 07 ab     MOV DPTR,#07AB    ; arm 07AB/07BE
```

Handlery 0x4F są osiągane nie bezpośrednim CALL (`odwolania call 3A18`/`9399` = pusto), lecz przez fall-through w większych funkcjach SCSI: `0x3A18` leży w funkcji od `CODE:393b`, `0x9399` w funkcji od `CODE:926a`. Wejście do bloku z 0x9399 wymaga przejścia maszyny stanów funkcji 0x926a (patrz Handler 0x9399).

## Handler 0x3A18 (funkcja 0x393b, plik ok. 0x3C1A)

```
3A18: 90 ba 05     MOV DPTR,#BA05
3A1B: e0           MOVX A,@DPTR
3A1C: b4 4f 06     CJNE A,#4F,3A25   ; CDB[0]==0x4F ?
3A1F: a3           INC DPTR
3A20: e0           MOVX A,@DPTR
3A21: 64 c2        XRL A,#C2         ; CDB[1]==0xC2 ?
3A23: 60 0a        JZ 3A2F           ; match -> 3A2F
3A25: 90 80 05     MOV DPTR,#8005    ; NIE-match: status 8005=2C,8006=F4
3A28: 74 2c        MOV A,#2C
3A2A: f0           MOVX @DPTR,A
3A2C: 74 f4        MOV A,#F4
3A2E: f0           MOVX @DPTR,A
3A2F: e4           CLR A             ; GALAZ 0xC2:
3A30: 75 3b 07     MOV 3B,#07        ; kod statusu 0x3B=7
3A33: 61 e1        AJMP 3BE1         ; wyjscie
```

Gałąź 0x4F/0xC2 (`3A2F`): `CLR A; MOV 0x3B,#07; AJMP 3BE1`. Zero zapisu/odczytu MMIO, zero adresowania z CDB. `0x3BE1` to standardowe wyjście statusu (`ACALL 3FE7; ... LCALL 3720; MOV R7,#05; RET` — marshalling sense/odpowiedzi, bufor 0x06xx). Akceptuje wyłącznie CDB[1]==0xC2. **Handler 0x3A18 dla 0x4F/0xC2 jest stubem statusowym — nie czyta ROM/SPI/XDATA, nie pisze MMIO.**

## Handler 0x9399 (funkcja 0x926a, plik ok. 0x959B)

```
9399: 90 ba 05     MOV DPTR,#BA05
939C: e0           MOVX A,@DPTR
939D: b4 4f 06     CJNE A,#4F,93A6   ; CDB[0]==0x4F ?
93A0: a3           INC DPTR
93A1: e0           MOVX A,@DPTR
93A2: 64 c2        XRL A,#C2         ; CDB[1]==0xC2 ?
93A4: 60 1e        JZ 93C4           ; match -> 93C4
93A6: 90 0a a2     MOV DPTR,#0AA2    ; NIE-match: zapis shadow ATA 0AA2/0AA4/0AA5/0AA6
...                                   ; (stale: 0AA2=04, 0AA5=40, 0AA6=81), potem ACALL 951C
93C4: b1 1c        ACALL 951C        ; GALAZ 0xC2:
93C6: 81 69        AJMP 9469         ; -> 9469 = AJMP 94F5
```

Kluczowe: zapisy rejestrów ATA `0AA2–0AA6` i `B804` są na ścieżce NIE-match (`93A6` i dalej, dla innego pod-opcode), NIE w gałęzi 0xC2. Poprzednia analiza (ANALIZA.md) mylnie przypisała je gałęzi 0xC2. Gałąź 0xC2 to wyłącznie `ACALL 951C; AJMP 9469`.

Podprocedura `0x951C` (jedyna akcja gałęzi 0xC2 poza wyjściem):

```
951C: 90 0a a1     MOV DPTR,#0AA1 ; MOVX A ; ANL 07 ; SWAP ; RLC ; ANL E0 -> R7
9527: a3  e0       INC DPTR; MOVX A,@DPTR (0AA2); ANL 0F; ORL R7
952C: 90 0a cd     MOV DPTR,#0ACD ; MOVX @DPTR,A      ; zapis 0ACD
9530: 90 0a a3 e0  MOVX A,@DPTR (0AA3)
9534: 90 0a ce f0  MOV DPTR,#0ACE ; MOVX @DPTR,A       ; zapis 0ACE
9538: 90 0a a4 e0 54 0f  A=[0AA4]&0x0F
953E: 90 0a d9 f0  MOV DPTR,#0AD9 ; MOVX @DPTR,A        ; zapis 0AD9
9542: 90 0a a5 e0  A=[0AA5]
9546: 90 0a da f0  MOV DPTR,#0ADA ; MOVX @DPTR,A        ; zapis 0ADA
954A: 90 0a a6 e0  A=[0AA6]
954E: 90 0a db f0  MOV DPTR,#0ADB ; MOVX @DPTR,A        ; zapis 0ADB
9552: 22           RET
```

`0x951C` czyta STAŁE `0x0AA1..0x0AA6` i pisze STAŁE `0x0ACD, 0x0ACE, 0x0AD9, 0x0ADA, 0x0ADB` — wszystkie w bloku 0x0Axx (shadow task file ATA). Każdy `MOV DPTR,#...` ma adres jawny w kodzie; żaden nie pochodzi z CDB[2..15] ani z bufora. To marshalling (pakowanie) wewnętrznych rejestrów ATA, nie poke adresowalny przez hosta.

Wyjście gałęzi 0xC2 — `0x9469` → `0x94F5`:

```
9469: 81 f5        AJMP 94F5
94F5: 12 37 29     LCALL 3729        ; kopia statusu z 0630/0634 (LCALL 0977; LJMP 099F)
94F8: 7f 05        MOV R7,#05        ; kod powrotu
94FA: 22           RET
```

`0x3729` kopiuje bufor odpowiedzi 0x0630/0x0634 (standardowe wyjście) — nie zwraca treści SPI/ROM ani bufora wskazanego przez CDB. **Handler 0x9399 dla 0x4F/0xC2 wykonuje wyłącznie operacje na stałych adresach 0x0Axx i zwraca status — brak dowolnego adresowania MMIO, brak SPI, brak data-in treści.**

Bramka wejścia do funkcji 0x926a (kontekst stanu): przy wejściu czyta `0x9000` bit 7:

```
9271: 90 90 00     MOV DPTR,#9000
9274: e0           MOVX A,@DPTR
9275: 30 e7 42     JNB E7,92BA       ; gdy bit7=0 -> inna galaz (9248/9204/9250)
```

Dojście do bloku 0x9399 wymaga przejścia maszyny stanu w `0x930D..0x9398` (pod-opcode `0x37` liczony z tablicy `0x0D20+0x37` przez `LCALL 3735`, ścieżka `0x37==0` → `936E` → `9384` → czyszczenie `0AA1/0AA2` i `950C` (zeruje 0AA3–0AA6) → fall-through do `9399`). Niezależnie od tej maszyny AKCJA gałęzi 0xC2 pozostaje stała (951C + status).

## Mapa MMIO 0x80xx / 0x0Axx (zweryfikowana)

- **0x0Axx — shadow task file ATA (hosta).** `0x0AA1..0x0AA6` czytane w 951C; `0x0ACD/0ACE/0AD9/0ADA/0ADB` to cel pakowania. `0x0AA2=cmd`-typ, zapisywane stałymi w 93A6 (`0AA2=04, 0AA5=40, 0AA6=81`) i czyszczone w `950C` (`0AA3..0AA6=0`). Blok wewnętrzny firmware, nie adresowany z CDB.
- **0x80xx — mailbox SES / „WD_SES_Device”, NIE SPI/CFU/GPIO.** Dowód: `FUN_CODE_d001` (decomp.c ~36498) kopiuje bajty CDB do 8004–800D i woła ścieżkę z literałem `s_WD_SES_Device_0_1130`:
  ```
  uEXTMEM8004 = uEXTMEMba0d; ... uEXTMEM8009 = uEXTMEMba05; ... uEXTMEM800d = uEXTMEMba02;
  FUN_CODE_d4ae(0x8000); uEXTMEM8002 = uEXTMEM06a3; FUN_CODE_3c7c(0,0,0,0xe);
  ... FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  ```
  W handlerze 0x3A18 adres 8005/8006 służy tylko jako rejestr statusu/sense (wpis `2C F4` / `EE EE` przy błędzie, `3A10`, `3A25`). To blok enclosure/status, nie kontroler flash.
- **0x9000 — blok status/sterowanie powiązany z 0x4F/0xC2.** `[0x9000] bit7` bramkuje funkcję 0x926a (9275). Tylko odczyt bitu stanu; nie host-adresowalny.
- **0xA100 — silnik transferu (busy-wait), 0xC406/0xC408 — sekwencer ATA, 0xB80x — task file do dysku.** Potwierdzone wcześniej; żaden z nich NIE jest dotykany w gałęzi 0xC2.

## Lokalizacja SPI

Kontroler SPI/flash NIE jest sterowany z kodu cfu.bin. Wyszukiwanie wyrównanych sekwencji `MOV A,#opcode; MOVX @DPTR,A` dla opcode'ów SPI NOR (0x06 WREN, 0x05 RDSR, 0x20/0xD8 erase, 0x02 PP, 0x03/0x0B read, 0x9F JEDEC, 0xC7 chip erase) nie daje spójnego rejestru komend: WREN (0x06) występuje tylko 5× i do rozproszonych adresów (`0x0a0c`, `0x0c`), brak pary „zapis opcode → poll busy → odczyt RX” w jednym bloku; JEDEC 0x9F — 0 trafień wyrównanych. Pozostałe trafienia to zwykłe stałe danych (0x01/0x02/0x03), nie opcode SPI. Brak znacznika „SPI” i brak dedykowanego portu TX/RX w XDATA cfu.bin.

Potwierdza to ustalenie z ANALIZA.md: firmware masowo woła mask ROM (`LCALL/LJMP` w 0xEE00–0xFFFF, poza obrazem 0x0000–0xEDFE), a SCSI WRITE BUFFER (0x3B) nie istnieje w cfu.bin — programowanie SPI (download CFU) przejmuje mask ROM. **Kontroler SPI żyje za wywołaniami mask ROM (kod poza plikiem), więc jego rejestrów nie da się zlokalizować statycznie w cfu.bin ani — co istotne dla werdyktu — osiągnąć z gałęzi 0xC2, która operuje tylko na stałych 0x0Axx.**

## Droga A — raw-write do SPI przez 0x4F/0xC2

**NIE.** Uzasadnienie z kodu:
1. Gałąź 0xC2 handlera 0x3A18 nie pisze żadnego MMIO (`3A2F: CLR A; MOV 3B,#07; AJMP 3BE1`).
2. Gałąź 0xC2 handlera 0x9399 pisze wyłącznie stałe adresy 0x0ACD/0ACE/0AD9/0ADA/0ADB (951C), a dane do zapisu pochodzą z wewnętrznych 0x0AA1–0AA6, nie z CDB. Żaden `MOV DPTR,#...` w tej ścieżce nie jest liczony z CDB[2..15] ani z bufora WRITE.
3. Host nie może wskazać dowolnego adresu MMIO — brak w całej ścieżce 0xC2 instrukcji ładującej DPTR wartością pochodną od CDB.
4. Kontroler SPI nie jest dostępny z kodu aplikacyjnego (sekcja Lokalizacja SPI); nawet gdyby ścieżka 0xC2 pisała dowolnie, nie istnieje w cfu.bin rejestr SPI do trafienia.

Nie ma więc sekwencji CDB realizującej erase+page program. Droga A tą komendą jest zamknięta.

## Droga B — bypass bramki SATA przez 0x4F/0xC2

**NIE.** Bramka akceptacji dysku to decyzja w `0x4EBD` (plik 0x50BF) na podstawie `[0x819E]==0xFF && [0x819F]==0xFF`; przy niespełnieniu zapis flagi odrzucenia `[0x0789]=2`:

```
4EB1: 90 81 9e     MOV DPTR,#819E ; MOVX A ; MOV R6,A
4EB6: a3 e0 f4     INC DPTR; MOVX A,@DPTR; CPL A         ; A=~[819F]
4EB9: 70 02        JNZ 4EBD
4EBB: ee f4        MOV A,R6; CPL A                        ; A=~[819E]
4EBD: 60 06        JZ 4EC5                                ; akceptacja
4EBF: 90 07 89     MOV DPTR,#0789 ; MOV A,#02 ; MOVX @DPTR,A ; ODRZUT: 0789=2
```

Writery flagi `0x0789` (`odwolania dptr 0789`): `187D, 4D6A, 4E07, 4E16, 4EBF, C8DA, C979, C99A`. Żaden z nich nie leży w grafie wywołań gałęzi 0xC2 (951C jest liściem; 3729→0977/099F/09AB to kopie buforów 0x06xx; 94F5→3729). `[0x819E/819F]` są czytane tylko (wypełnia je sprzęt po READ LOG EXT), a gałąź 0xC2 ich nie zapisuje. Nie ma też w tej ścieżce dotknięcia rejestrów zwalniających link (`B80C/B80D`, `C406/C408`, reset/enable). Gałąź 0xC2 nie zapisuje nic trwałego (jedyne zapisy to 0x0Axx RAM/shadow, ulotne). Droga B tą komendą jest zamknięta i tak czy owak nietrwała.

## Inne komendy vendorowe (pełny zbiór z CDB[0]/CDB[1])

Jedyne jawne porównania opcode na CDB[0] (0xBA05) / CDB[1] (0xBA06):
- `CDB[0]==0x00 && CDB[1]==0x00` → pre-dyspozytor 0x414E (ustawia `07AB=1`).
- `CDB[0]==0x3C && CDB[1]==0xC3` → pre-dyspozytor 0x415F (arm `07AB`/`07BE`), READ BUFFER vendor.
- `CDB[0]==0x4F && CDB[1]==0xC2` → handlery 0x3A18 i 0x9399 (opisane). Akceptowany wyłącznie podtryb 0xC2 (`CJNE #4F` + `XRL #C2`); inny CDB[1] → status błędu.

Pozostałe odczyty CDB nie są dyspozytorami opcode, lecz konsumpcją parametrów w już-zdyspozytorowanych handlerach (brak CJNE na opcode):
- `0x5241` (funkcja 0x51FA): CDB[0]+CDB[1] → rejestry sekwencera `0xC42C/0xC42D` (`MOV DPTR,#C42C; MOVX`).
- `0xCC85` (funkcja 0xCC21): CDB[0]/BA0A/CDB[1]/CDB[2] → RAM `0x0299–0x029C`.
- `0xCE2B` (funkcja 0xCD80): CDB[0]/BA0A/CDB[1]/CDB[2] → mailbox SES `0x8009–0x800C`.

Nie ma innej vendorowej komendy opcode poza 0x3C/0xC3 i 0x4F/0xC2 (poza stanem 0/0). Opcode'y ASMedia 0xE2/0xE4 nie są wystawione na USB (ustalenie ANALIZA.md: `0x37` to kod stanu, nie CDB).

## Werdykt i pewność

- **(A) RAW-WRITE do SPI przez 0x4F/0xC2: NIE.** Blokuje: brak dowolnego adresowania MMIO w gałęzi 0xC2 (same stałe 0x0Axx), brak dostępu do kontrolera SPI z kodu aplikacyjnego (SPI za mask ROM). Pewność: **wysoka** — prześledzono obie gałęzie 0xC2 do liści (951C) i do powrotu (94F5), bez luk; wszystkie DPTR w ścieżce są stałymi literałami.
- **(B) BYPASS bramki SATA przez 0x4F/0xC2: NIE.** Blokuje: flaga `0x0789` i decyzja `0x4EBD` leżą poza grafem 0xC2; gałąź 0xC2 nie pisze `0789`, `819E/F` ani rejestrów linku, a jej jedyne zapisy (0x0Axx) są ulotne. Pewność: **wysoka** — komplet writerów 0789 wyliczony i żaden nie jest osiągalny z 0xC2.
- **Trwałość:** bez znaczenia (brak bypassu); gałąź 0xC2 nie wykonuje żadnego zapisu persistent (zero dostępu do SPI/konfiguracji).

Granica analizy statycznej (uczciwie): dokładna funkcja sprzętowa rejestrów `0x0ACD/0ACE/0AD9/0ADA/0ADB` i bitu `[0x9000].7` nie jest ustalona (mapa MMIO ASM1051 niepubliczna) — ale to NIE zmienia werdyktu, bo adresy są stałe i niemodyfikowalne przez hosta, a żaden z nich nie pokrywa się z kontrolerem SPI ani bramką 0789/819E. Werdykt obu dróg nie zależy od tej niewiadomej.

## Proponowany bezpieczny test (tylko-odczyt, bez ryzyka zapisu)

Gałąź 0x4F/0xC2 nie ma potwierdzonego kanału data-in zwracającego treść rejestru do hosta (94F5 zwraca tylko status/sense 0x0630), więc samo 0x4F/0xC2 nie nadaje się jako sonda odczytu i NIE warto go wysyłać (ryzyko wejścia w stan maszyny 0x926a). Zamiast tego, do rozpoznania bez dotykania SPI i bez uzbrajania stanu, bezpieczny jest standardowy data-in `MAINTENANCE IN` service action 0x1F (plugin WD go używa, 88 B info mostka, zero zapisu):

```
sg_raw -r 88 /dev/sgX  A3 1F 00 00 00 00 00 00 00 58 00 00
```

To czysty odczyt konfiguracji mostka (porównanie 4 TB vs 6 TB), nie rusza flash ani flag. `0x4F/0xC2` pozostawić niesondowane — statyka wyklucza, by dało cokolwiek użytecznego, a może zaburzyć maszynę stanu 0x926a.
