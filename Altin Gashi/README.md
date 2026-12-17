# Altin Gashi · Menyja dhe eksporti

[Programi kryesor](main.cpp) · [Klasa dhe struktura](../Shared/takimi.h) · [Diagrami](01_Altin.drawio) · [Udhëzimet e projektit](../README.md)

`main()` krijon një objekt `Takimi` para ciklit të menysë. Kështu, emrat, oraret dhe votat mbeten në të njëjtin objekt gjatë gjithë përdorimit të programit. Struktura `Rezultat` përmban numrin e votuesve, pikët e secilit orar dhe indeksin e anëtarit të fundit që mungon për secilin orar.

Në çdo përsëritje, `shfaqMenune()` paraqet zgjedhjet. Programi lexon një rresht të plotë, prandaj edhe `2x` refuzohet. Zgjedhja `1` hap regjistrimin e votës. Me `2` ose `3`, programi i numëron votat nga e para dhe ia kalon rezultatin funksionit `shfaq()`. Cikli përfundon me `0` ose kur mbaron hyrja.

## Si kontrollohet eksporti

Funksioni `eksporto()` hap `takimi.txt` në dosjen e punës dhe zëvendëson raportin e mëparshëm. Ai kontrollon nëse skedari u hap dhe, pas mbylljes, nëse shkrimi përfundoi me sukses.

1. Nis programin dhe shkruaj `9`. Pas mesazhit të gabimit, menyja shfaqet sërish.
2. Shkruaj `1`, pastaj `1` për Altinin dhe `1100` për votën. Shtyp Enter pas çdo vlere.
3. Zgjidh `2`, pastaj `3` dhe në fund `0`. Krahaso raportin në ekran me përmbajtjen e `takimi.txt`. Të dy duhet të përmbajnë këta dy rreshta.

```text
Votuan 1/4 anëtarë.
Rezultatet do të shfaqen kur të kenë votuar të gjithë.
```

[Prova me katër votues](../tests/demo.txt) përfshin dy eksporte. Në skedar mbetet raporti pas ndryshimit të votës së Aleas.
