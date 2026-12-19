# Kur Takohemi?

**Grupi 40** · C++17 · Aplikacion për terminal

Kur kanë kohë të takohen katër anëtarët e grupit? Secili shënon kur është i lirë dhe programi gjen orarin që u përshtatet më shumë anëtarëve. Nëse disa orare kanë të njëjtin numër maksimal votash, programi i shfaq të gjitha.

[Hapja dhe nisja](#hapja-dhe-nisja) · [Shembull votimi](#shembull-votimi) · [Skedarët e projektit](#skedarët-e-projektit) · [Shënimet e Andit](README%20Andi.md)

## Hapja dhe nisja

Të duhet një përpilues që mbështet C++17 dhe `std::filesystem`. Në Windows mund të përdorësh [MinGW-w64 me MSYS2](https://code.visualstudio.com/docs/cpp/config-mingw). Nëse ke instaluar tashmë G++, kontrolloje në terminal me `g++ --version`.

1. Në GitHub, zgjidh **Code → Download ZIP** dhe çpaketo arkivin.
2. Në VS Code, zgjidh **File → Open Folder** dhe hap dosjen që përmban `main.cpp`.
3. Zgjidh **Terminal → New Terminal** dhe ekzekuto komandat për sistemin tënd, një nga një.

### Windows · PowerShell

```powershell
g++ -std=c++17 main.cpp vota.cpp numerimi.cpp rezultati.cpp -o main.exe
.\main.exe
```

### Linux ose macOS

```bash
g++ -std=c++17 main.cpp vota.cpp numerimi.cpp rezultati.cpp -o main
./main
```

> [!TIP]
> Nëse shfaqet `undefined reference to Takimi::...`, kontrollo komandën e kompilimit. Butoni **Run Code** në VS Code mund të përpilojë vetëm `main.cpp`. Komandat më sipër i përpilojnë të katër skedarët `.cpp` së bashku.

## Shembull votimi

Zgjidh `1` në meny, shkruaj ID-në e anëtarit dhe pastaj votën. Shtyp **Enter** pas çdo vlere. Çdo shifër përfaqëson një orar, sipas rendit në ekran. **1** do të thotë i lirë dhe **0** i zënë.

| ID | Anëtari | Hënë 14:00 | Hënë 16:00 | Martë 14:00 | Martë 16:00 | Vota |
| :-: | :--- | :-: | :-: | :-: | :-: | :-: |
| 1 | Altin Gashi | 1 | 1 | 0 | 0 | `1100` |
| 2 | Andi Shaqiri | 1 | 0 | 1 | 0 | `1010` |
| 3 | Malak Mourad | 1 | 0 | 0 | 1 | `1001` |
| 4 | Alea Bujari | 0 | 0 | 1 | 1 | `0011` |
| | **Gjithsej** | **3** | **1** | **2** | **2** | |

Pasi të kenë votuar të katër anëtarët, zgjidh `2`. Për votat e mësipërme, programi jep këtë rezultat.

```text
Oraret më të përshtatshme
- E hënë, 14:00 (3/4). Mungon Alea Bujari.
```

Për të ndryshuar një votë, zgjidh përsëri `1` dhe përdor të njëjtën ID. Vota e re zëvendëson të vjetrën. Edhe `0000` është votë e vlefshme. Nëse të gjithë votojnë `0000`, programi njofton se nuk ka orar të përshtatshëm.

### Ruajtja e rezultatit

Zgjidh `3` për të ruajtur raportin në `takimi.txt` në dosjen nga e cila nise programin. Zgjidh `0` për të dalë. Votat ruhen vetëm gjatë seancës aktuale.

> [!IMPORTANT]
> Çdo eksport zëvendëson raportin e mëparshëm. Prit derisa të kenë votuar të katër anëtarët, përndryshe skedari do të përmbajë vetëm njoftimin për votimin e papërfunduar.

## Skedarët e projektit

| Skedari | Roli |
| --- | --- |
| [main.cpp](main.cpp) | Shfaq menynë, lexon zgjedhjet dhe eksporton raportin. |
| [takimi.h](takimi.h) | Përcakton klasën `Takimi`, strukturën `Rezultat`, anëtarët dhe oraret. |
| [vota.cpp](vota.cpp) | Kontrollon ID-në dhe regjistron ose ndryshon votën. |
| [numerimi.cpp](numerimi.cpp) | Numëron votuesit dhe pikët për çdo orar. |
| [rezultati.cpp](rezultati.cpp) | Shfaq oraret më të përshtatshme dhe emrin e anëtarit që mungon kur rezultati është 3/4. |

Për hollësi mbi kontrollin e të dhënave dhe provat e ndryshimit të votës, lexo [Regjistrimi dhe ndryshimi i votës · Andi Shaqiri](README%20Andi.md).
