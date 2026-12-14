#include <iostream>
#include <string>

class Dziesma {
public:
    std::string nosaukums;
    std::string izpilditajs;
    int ilgumsSek;

    // Noklusējuma konstruktors - nepieciešams, lai varētu izveidot masīvu Dziesma saraksts[4];
    Dziesma() : nosaukums("-"), izpilditajs("-"), ilgumsSek(0) {}

    // Konstruktors ar parametriem
    Dziesma(std::string n, std::string izp, int ilg)
        : nosaukums(n), izpilditajs(izp), ilgumsSek(ilg) {}

    void radit() {
        std::cout << izpilditajs << " - " << nosaukums
                  << " (" << ilgumsSek << " s)" << std::endl;
    }
};

int main() {
    const int N = 4;
    Dziesma saraksts[N];   // visi elementi tiek izveidoti ar noklusējuma konstruktoru

    saraksts[0] = Dziesma("Mana dziesma", "Prata Vetra", 245);
    saraksts[1] = Dziesma("Saule lec", "Instrumenti", 198);
    saraksts[2] = Dziesma("Ziemelmeita", "Jumprava", 312);
    saraksts[3] = Dziesma("Migla", "Astro'n'out", 215);

    int kopejais = 0;
    int garakasIndekss = 0;

    for (int i = 0; i < N; i++) {
        std::cout << (i + 1) << ". ";
        saraksts[i].radit();

        kopejais += saraksts[i].ilgumsSek;
        if (saraksts[i].ilgumsSek > saraksts[garakasIndekss].ilgumsSek) {
            garakasIndekss = i;
        }
    }

    std::cout << "Kopejais ilgums: " << kopejais << " s" << std::endl;
    std::cout << "Garaka dziesma: " << saraksts[garakasIndekss].nosaukums
              << " (" << saraksts[garakasIndekss].ilgumsSek << " s)" << std::endl;

    return 0;
}
