# Weryfikacja oryginalnego CFU 1065

Z katalogu projektu uruchom `python3 -B rozbroj-latki/weryfikuj_stock.py`. Skrypt czyta trzy pliki lokalne. Kod zakończenia 0 oznacza zgodność całego CFU z zapisanym SHA-256, lokalną próbką wydania, wyciągiem kodu ze stopką i obydwoma polami sum kodu. Kod 1 oznacza błąd odczytu lub niezgodność.

| Pomiar dla 1065 | Wynik |
|---|---|
| Rozmiar CFU | 61 440 B |
| Długość kodu według nagłówka | 60 902 B |
| Rozmiar `firmware/cfu-kod.bin` | 60 926 B, w tym 24 B stopki |
| Suma kodu modulo 256 | `C9` |
| CRC32 kodu | `342E9F40`, zapis little-endian |
| Różnice względem lokalnej próbki wydania 1065 | 0 bajtów, 0 bloków |

W obu bankach badanego zrzutu SPI kod i pierwsze 20 B stopki pokrywają się z próbką wydania **1072**. Zrzut pochodzi z innego urządzenia. Moment zapisania nagłówka banku, sposób liczenia sum przez ROM i reguły wyboru banku przy starcie pozostają hipotezami. Zgodność lokalnych danych pozwala sprawdzić kopię pliku. Zachowanie mostka wymaga odrębnego dowodu.

Katalog zawiera weryfikator i ten opis. Warianty W1–W3, generator obrazów oraz bloki do zapisu nie zostały przygotowane. Wyniki wcześniejszych prac i ich ograniczenia opisuje [raport](../praca-codex/raport-latki.md).
