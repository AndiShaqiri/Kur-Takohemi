#include "../Shared/takimi.h"

#include <fstream>
#include <iostream>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

void shfaqMenune() {
    std::cout << "\n====================================\n"
              << "          KUR TAKOHEMI?\n"
              << "             GRUPI 40\n"
              << "====================================\n"
              << "1. Regjistro ose ndrysho votën\n"
              << "2. Shfaq rezultatet\n"
              << "3. Eksporto rezultatet në skedar\n"
              << "0. Dil nga programi\n"
              << "====================================\n"
              << "Zgjedhja juaj: ";
}

void eksporto(const Takimi& takimi) {
    std::ofstream skedar("takimi.txt");
    if (!skedar) {
        std::cout << "Gabim gjatë hapjes së skedarit takimi.txt.\n";
        return;
    }

    takimi.shfaq(takimi.numero(), skedar);
    // Mbyllja shkruan edhe të dhënat që mund të jenë ende në pritje.
    skedar.close();
    if (!skedar) {
        std::cout << "Gabim gjatë shkrimit në takimi.txt.\n";
    } else {
        std::cout << "Raporti u ruajt në takimi.txt.\n";
    }
}

int main() {
#ifdef _WIN32
    // Përdorim UTF-8 për ë dhe ç, pastaj rikthejmë kodimin e konsolës.
    const UINT kodimiFillestar = GetConsoleOutputCP();
    SetConsoleOutputCP(CP_UTF8);
#endif

    // I njëjti objekt ruan votat mes zgjedhjeve të menysë.
    Takimi takimi;
    std::string zgjedhja;
    while (std::cin) {
        shfaqMenune();
        if (!std::getline(std::cin, zgjedhja) || zgjedhja == "0") {
            break;
        }

        if (zgjedhja == "1") {
            takimi.regjistro();
        } else if (zgjedhja == "2") {
            takimi.shfaq(takimi.numero(), std::cout);
        } else if (zgjedhja == "3") {
            eksporto(takimi);
        } else {
            std::cout << "Zgjedhje e pavlefshme. Zgjidhni 0, 1, 2 ose 3.\n";
        }
    }

#ifdef _WIN32
    std::cout.flush();
    if (kodimiFillestar != 0) {
        SetConsoleOutputCP(kodimiFillestar);
    }
#endif
    return 0;
}
