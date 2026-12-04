# Łatka W8 — builder i weryfikator

## `build_w8.py`

Buduje docelowy obraz firmware `warianty/cfu-W8.bin` ze stocku `firmware/cfu.bin`.
Z katalogu projektu:

```
python3 rozbroj-latki/build_w8.py
```

Co robi (24 zmienione bajty względem stocku 1065):

1. **Brama enumeracji** — offset pliku `0x50C5`, reason code `02`→`00` (obcy dysk staje się widoczny).
2. **Bramy danych** — w handlerach READ6/10/16 **oraz** WRITE6/10/16 zamienia `LCALL 0x5793`
   (`12 57 93`) na `MOV A,#2; MOV R7,A` (`74 02 ff`), czyli udaje „stan autoryzowany" tylko
   w tym jednym sprawdzeniu. Offsety pliku: `0x6D72 0x708F 0xC932 0x6FE0 0x986D 0xD6D2`.
3. **Kompensacja CRC32** — rozwiązuje układ równań nad GF(2) i przestawia bity w puli 16 bajtów
   (offset `0xFD4`, stały łańcuch „HARDWARE ERROR"), aby `CRC32` sekcji kodu wrócił do wartości
   stocku `0x342E9F40`. Pola `word0` i `finalCRC` pozostają nietknięte — dzięki temu walidator
   mostka (blok 119) przyjmuje obraz bez znajomości tajnego algorytmu `word0`.

Builder sam sprawdza (`assert`), że wszystkie 6 miejsc łatek zgadza się ze stockiem, że po
kompensacji `CRC32` == stock oraz że `word0`/`finalCRC` są nietknięte.

Gotowy obraz leży w `warianty/cfu-W8.bin` — budowanie nie jest konieczne, chyba że chcesz go
odtworzyć samodzielnie.

## `weryfikuj_stock.py`

Sprawdza integralność oryginalnego CFU 1065. Z katalogu projektu:

```
python3 -B rozbroj-latki/weryfikuj_stock.py
```

Czyta pliki lokalne (`firmware/cfu.bin`, `firmware/cfu-kod.bin`, próbkę wydania). Kod wyjścia 0
= zgodność z zapisanym SHA-256, próbką wydania 1065, wyciągiem kodu ze stopką i obiema sumami
kodu. Kod 1 = błąd odczytu lub niezgodność.

| Pomiar dla 1065 | Wynik |
|---|---|
| Rozmiar CFU | 61 440 B |
| Długość kodu wg nagłówka | 60 902 B |
| Rozmiar `firmware/cfu-kod.bin` | 60 926 B (w tym 24 B stopki) |
| Suma kodu modulo 256 | `C9` |
| CRC32 kodu | `342E9F40` (little-endian) |
