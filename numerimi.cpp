#include "takimi.h"

Rezultat Takimi::numero() const {
    // Nisim nga zero sa herë që kërkohet rezultati.
    Rezultat r{};

    for (int anetari = 0; anetari < NUMRI_ANETAREVE; ++anetari) {
        // Vota "0000" ka katër shifra, prandaj nuk është bosh.
        if (votat[anetari].empty()) {
            continue;
        }

        ++r.votues;

        for (int orari = 0; orari < NUMRI_ORAREVE; ++orari) {
            if (votat[anetari][orari] == '1') {
                ++r.pike[orari];
            } else {
                // Kur ka 3 nga 4 pikë, ky është anëtari i vetëm që mungon.
                r.mungon[orari] = anetari;
            }
        }
    }

    return r;
}
