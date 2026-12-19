# Andi Shaqiri · Regjistrimi dhe ndryshimi i votës

[Kodi i regjistrimit](vota.cpp) · [Udhëzimet e projektit](https://github.com/AndiShaqiri/Project/blob/66bfd2b9a8b4558c1d63758c0894d80ba303b9b7/README.md)

Zgjedhja `1` thërret `Takimi::regjistro()`. Funksioni përdor `std::getline` për të lexuar veçmas ID-në dhe votën. Të dyja ruhen si tekst, kështu që `0011` i ruan dy zerot në fillim.

- ID-ja duhet të jetë një shifër nga `1` deri në `4`. Shprehja `id[0] - '1'` e kthen atë në indeks nga 0 deri në 3.
- Vota duhet të ketë katër shifra. Secila duhet të jetë `0` ose `1`. Vota `0000` tregon se anëtari është i zënë në të katër oraret.
- Vetëm pas këtyre kontrolleve kryhet `votat[anetari] = vota`. Një ID ose votë e pavlefshme e lë votën e mëparshme të pandryshuar dhe programi e shfaq përsëri menynë.
- Nëse hyrja ndërpritet para leximit të ID-së ose të votës, `regjistro()` kthehet te `main()` pa ndryshuar votën. Kontrolli i `std::cin` e ndal ciklin para se të shfaqet sërish menyja.

Për kompilim, përdorni [main.cpp të Altin Gashit](https://github.com/AndiShaqiri/Project/blob/6763dc2eacb80bae598e28841497544cb50dd590/main.cpp) me vota.cpp dhe modulet numerimi.cpp dhe rezultati.cpp nga dega alea/barazim-1.

## Prova e ndryshimit të votës

Nis një seancë të re. Ndiq rreshtat sipas rendit dhe shtyp Enter pas çdo vlere.

| Vlerat që duhen shkruar | Rezultati i pritur |
| --- | --- |
| `1`, `01` | ID-ja refuzohet. Programi kthehet te menyja pa kërkuar votë. |
| `1`, `1`, `0011` | Shfaqet `Vota u ruajt për Altin Gashi: 0011`. |
| `1`, `1`, Enter pa tekst | Vota bosh refuzohet. Vota mbetet `0011`. |
| `1`, `1`, `111` | Vota është tepër e shkurtër. |
| `1`, `1`, `10a0` | Shkronja `a` refuzohet. Vota mbetet `0011`. |
| `1`, `1`, `1100` | Vota zëvendësohet me `1100`. |
| `2`, `0` | Shfaqet `Votuan 1/4 anëtarë.` dhe programi mbyllet. |
