#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream fails("teksts.txt");
    if (!fails.is_open()) {
        cout << "Kluda: teksts.txt nav atrasts!\n";
        return 1;
    }

    string rinda, garaka;
    int rindas = 0, netuksas = 0, simboli = 0;

    while (getline(fails, rinda)) {
        rindas++;
        if (rinda.length() > 0) netuksas++;
        simboli += static_cast<int>(rinda.length());
        if (rinda.length() > garaka.length()) {
            garaka = rinda;
        }
    }
    fails.close();

    cout << "Kopeja rindu skaits: " << rindas << "\n";
    cout << "Netuksu rindu skaits: " << netuksas << "\n";
    cout << "Simbolu skaits: " << simboli << "\n";
    cout << "Garaka rinda: " << garaka << "\n";
    return 0;
}