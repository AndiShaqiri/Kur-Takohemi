#ifndef TAKIMI_H
#define TAKIMI_H

#include <ostream>
#include <string>
#include <vector>

// Grupi 40. Rendi i emrave dhe i termineve është i njëjtë në çdo modul.
inline const std::vector<std::string> emrat{"Altin", "Andi", "Malak", "Alea"};
inline const std::vector<std::string> terminet{
    "E hene 14:00", "E hene 16:00", "E marte 14:00", "E marte 16:00"
};

struct Rezultat {
    int n = 0;  // Sa persona kanë dhënë një përgjigje të vlefshme?
    std::vector<int> pike = std::vector<int>(terminet.size(), 0);
    // Për secilin termin ruaj indeksin e fundit që ka votuar 0.
    // Lexoje vetëm kur n == 4 dhe pike[j] == 3.
    std::vector<int> mungon = std::vector<int>(terminet.size(), -1);
};

class Takimi {
    // "" = pa përgjigje. "0000" = përgjigje e vlefshme, të gjitha orët të zëna.
    std::vector<std::string> vota = std::vector<std::string>(emrat.size());
public:
    void regjistro();                                    // Andi
    Rezultat numero() const;                             // Malak
    void shfaq(const Rezultat& r, std::ostream& dalje) const; // Alea
};

#endif
