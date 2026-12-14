#include <iostream>
#include <string>
using namespace std;

class Dziesma {
public:
    string nosaukums;
    string izpilditajs;
    int ilgumsSek;

    Dziesma() : nosaukums("-"), izpilditajs("-"), ilgumsSek(0) {}

    Dziesma(string n, string izp, int ilg) : nosaukums(n), izpilditajs(izp), ilgumsSek(ilg) {}

    void radit() {
        cout << izpilditajs << " - " << nosaukums << " (" << ilgumsSek << " s)" << endl;
    }
};

int main() {
    const int N = 4;
    Dziesma saraksts[N];

    saraksts[0] = Dziesma("Mana dziesma", "Prata vetra", 245);
    saraksts[1] = Dziesma("Saule lec", "Instrumenti", 198);
    saraksts[2] = Dziesma("Ziemelmeita", "Jumprava", 312);
    saraksts[3] = Dziesma("Migla", "Astri'n'out", 215);

    int kopejais = 0;
    int garakaisIndekss = 0;

    for (int i = 0; i < N; i++) {
        cout << (i + 1) << ". ";
        saraksts[i].radit();
        
        kopejais += saraksts[i].ilgumsSek;
        if (saraksts[i].ilgumsSek > saraksts[garakaisIndekss].ilgumsSek){
            garakaisIndekss = i;
        }
    }
    cout << "Kopejais ilgums: " << kopejais << " s" << endl;
    cout << "Garaka dziesma " << saraksts[garakaisIndekss].nosaukums
         << "(" << saraksts[garakaisIndekss].ilgumsSek << " s)" << endl;
    
    return 0;
}