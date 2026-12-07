# Nadajnik ARDF
Nadajnik do radioorientacji sportowej nadający zadany znak w kodzie Morse'a w podanym trybie interwału czasowego (np. 60s nadawania, 240s ciszy). Precyzyjny pomiar czasu wykonywany jest za pomocą modułu zegara czasu rzeczywistego (RTC).

## Budowanie i testy
Wymagany jest PlatformIO.

Instalacja Platformio:

```bash
pip install platformio
```

Testy jednostkowe:

```bash
pio test -e native
```

Budowanie firmware dla Arduino Nano:

```bash
pio run -e nanoatmega328
```


## Rejestr LLM
| Plik / fragment | Narzędzie | Do czego użyto i jak zweryfikowano |
| :--- | :--- | :--- |
| Repozytorium | Gemini | Skonsultowano bazowy wygląd repozytorium |
| platformio.ini | Gemini | Skonsultowano konfigurację środowiska, weryfikacja: dokumentacja PlatformIO |
| .github/workflows/ci.yml | Gemini | Skonsultowano założenia Pipeline'a, weryfikacja: dokumentacja Github Actions |
| MorseEncoder | Gemini | Skonsultowano założenia klasy |
| test/test_morse_encoder/test_morse_encoder.cpp; ReturnsEmptyStringForInvalidFoxType | Gemini | Wygenerowany test na nieprawidłową wartość; weryfikacja empiryczna: działający test |
| .github/workflows/release.yml| Claude | Skonsultowano wygląd pipeline'u .hex; weryfikacja: dokumentacja Github Actions|
| .github/workflows/release.yml; cp .pio/build/nanoatmega328/firmware.hex nadajnikARDF-${GITHUB_REF_NAME}.hex | Claude | Wygenerowana linijka z kopiowaniem pliku .hex ze zmienioną nazwą; weryfikacja: arturpyszczuk.pl|
| ArdfScheduler | Claude | Skonsultowano założenia klasy, propozycja o zadeklarowaniu zmiennych do zwiększenia czytelności kodu (totalSeconds, modeDuration, positionInCycle, foxIndex); weryfikacja empiryczna: działający test|

