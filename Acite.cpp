#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <random>
#include <cstdlib>
#include <conio.h>
using namespace std;

class Karts {
private:
    string nosaukums;
    string simbols;
    int vertiba;

public:
    Karts(string n, string s, int v) : nosaukums(n), simbols(s), vertiba(v) {}

    string getNosaukums() const { return nosaukums; }
    string getSimbols() const { return simbols; }
    int getVertiba() const { return vertiba; }
};
class Kava {
private:
    vector<Karts> kartis;

public:
    Kava() {
        string nosaukumi[] = {"2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K", "A"};
        int vertibas[]     = { 2,   3,   4,   5,   6,   7,   8,   9,   10,  10,  10,  10,  11};
        string simboli[]   = {"♠", "♣", "♥", "♦"};

        for (int i = 0; i < 13; i++)
            for (int j = 0; j < 4; j++)
                kartis.push_back(Karts(nosaukumi[i], simboli[j], vertibas[i]));

        shuffle(kartis.begin(), kartis.end(), mt19937(random_device{}()));
    }

    Karts vilkt() {
        Karts karte = kartis.back();
        kartis.pop_back();
        return karte;
    }
};
class Roka {
private:
    vector<Karts> kartis;

public:
    void pievienot(const Karts& karte) { kartis.push_back(karte); }

    int summa() const {
        int summa = 0, duzi = 0;
        for (const Karts& k : kartis) {
            summa += k.getVertiba();
            if (k.getNosaukums() == "A") duzi++;
        }
        while (summa > 21 && duzi > 0) {
            summa -= 10;
            duzi--;
        }
        return summa;
    }

    void zimet(bool slept = false) const {
        for (int rinda = 0; rinda < 5; rinda++) {
            for (int i = 0; i < kartis.size(); i++) {
                string n = kartis[i].getNosaukums();
                if (n.size() == 1) n += " ";
                bool apslepta = slept && i == 1;

                if (rinda == 0)      cout << "┌───────┐ ";
                else if (rinda == 4) cout << "└───────┘ ";
                else if (apslepta)   cout << "│░░░░░░░│ ";
                else if (rinda == 1) cout << "│" << n << "     │ ";
                else if (rinda == 2) cout << "│   " << kartis[i].getSimbols() << "   │ ";
                else                 cout << "│     " << n << "│ ";
            }
            cout << endl;
        }
    }
};
class Spele {
private:
    Kava kava;
    Roka speletajs, dators;
    int uzvaras = 0, zaudejumi = 0, neizskirti = 0;

    void zimetGaldu(bool sleptDatoru) {
        system("cls");
        cout << R"(
           _      _ _
          /_\  __(_) |_ ___
         / _ \/ _| |  _/ -_)
        /_/ \_\__|_|\__\___|
        )" << endl;
        cout << "Datora roka:" << endl;
        dators.zimet(sleptDatoru);
        if (!sleptDatoru) cout << "Datora summa: " << dators.summa() << endl;

        cout << endl << "Tava roka:" << endl;
        speletajs.zimet();
        cout << "Tava summa: " << speletajs.summa() << endl << endl;
    }

    bool gribVilkt() {
        int izvele = 0;
        while (true) {
            zimetGaldu(true);
            string izcelt = "\033[30;47m", parastais = "\033[0m";
            cout << "  " << (izvele == 0 ? izcelt : parastais) << "[  VILKT KARTI  ]" << parastais
                 << "     " << (izvele == 1 ? izcelt : parastais) << "[    NEVILKT    ]" << parastais << endl;
            cout << endl << "  <- -> izvelies, Enter apstiprini (vai spied 1 / 2)" << endl;

            int taustins = _getch();
            if (taustins == 0 || taustins == 224) {
                taustins = _getch();
                if (taustins == 75) izvele = 0;
                if (taustins == 77) izvele = 1;
            }
            else if (taustins == 13)  return izvele == 0;
            else if (taustins == '1') return true;
            else if (taustins == '2') return false;
        }
    }
    int beigas(string teksts, int rezultats) {
        zimetGaldu(false);
        cout << teksts << endl;
        return rezultats;
    }
    int vienaSpele() {
        kava = Kava();
        speletajs = Roka();
        dators = Roka();
        for (int i = 0; i < 2; i++) {
            speletajs.pievienot(kava.vilkt());
            dators.pievienot(kava.vilkt());
        }

        if (speletajs.summa() == 21 && dators.summa() == 21) return beigas("Abiem 21! Neizskirts!", 0);
        if (speletajs.summa() == 21) return beigas("ACITE! Tev 21. Tu uzvareji!", 1);
        if (dators.summa() == 21)    return beigas("Datoram acite (21). Tu zaudeji!", -1);

        while (gribVilkt()) {
            speletajs.pievienot(kava.vilkt());
            if (speletajs.summa() > 21)  return beigas("Parsniegts 21. Tu zaudeji!", -1);
            if (speletajs.summa() == 21) return beigas("Tev 21! Tu uzvareji!", 1);
        }

        while (dators.summa() < 17) {
            dators.pievienot(kava.vilkt());
        }

        int s = speletajs.summa();
        int d = dators.summa();
        if (d > 21)  return beigas("Dators parsniedza 21. Tu uzvareji!", 1);
        if (d == 21) return beigas("Datoram 21! Tu zaudeji!", -1);
        if (s > d)   return beigas("Tu uzvareji!", 1);
        if (s < d)   return beigas("Dators uzvareja!", -1);
        return beigas("Neizskirts!", 0);
    }

public:
    void sakt() {
        char atbilde;
        do {
            int rezultats = vienaSpele();
            if (rezultats == 1) uzvaras++;
            else if (rezultats == -1) zaudejumi++;
            else neizskirti++;

            cout << endl << "Uzvaras: " << uzvaras << "  Zaudejumi: " << zaudejumi
                 << "  Neizskirti: " << neizskirti << endl;
            cout << "Spelet velreiz? (j/n): ";
            atbilde = _getch();
        } while (atbilde == 'j' || atbilde == 'J');

        cout << "Paldies par speli!" << endl;
    }
};

int main() {
    system("chcp 65001 > nul");
    Spele spele;
    spele.sakt();
    system("pause");
    return 0;
}