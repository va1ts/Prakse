#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream ievade("merijumi.txt");
    if(!ievade.is_open()) {
        cout << "Kluda: merijumi.txt nav atrasts!\n";
        return 1;
    }

    ofstream tiri("tiri_dati.txt");
    ofstream kludas("kludas.txt");
    if(!tiri.is_open() || !kludas.is_open()) {
        cout << "Kluda: neizdevas izveidot izvades failus!\n";
        return 1;
    }

    double v, summa = 0.0;
    int korekti = 0, kludaini = 0;

    while (ievade >> v){
        if (v >= -50.0 && v <= 60.0) {
            tiri << v << endl;
            summa += v;
            korekti++;
        } else {
            kludas << v << endl;
            kludaini++;
        }
    }
    ievade.close();
    tiri.close();
    kludas.close();

    cout << "Korekti: " << korekti << "\n";
    cout << "Kludaini: " << kludaini << "\n";
    if (korekti > 0) {
        cout << "Videja temperatura: " << summa / korekti << "\n";
    } else {
        cout << "Korektu merijumu nav.\n";
    }
    return 0;
}