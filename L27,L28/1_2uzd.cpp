#include <iostream>
using namespace std;

void pievienotZeltu(int& zelts, int daudzums){
    if (daudzums > 0){
        zelts += daudzums;
    }
}

bool pirktPreci(int& zelts, int cena){
    if (cena > 0 && zelts >= cena){
        zelts -= cena;
        return true;
    }
    return false;
}
int main(){
    int maks = 100;
    cout << "Zobens (70): " << (pirktPreci(maks, 70) ? "nopirkts" : "neizdevas") << "\n";
    cout << "Brunas (50): " << (pirktPreci(maks, 50) ? "nopirkts" : "neizdevas") << "\n";
    pievienotZeltu(maks, 30);
    cout << "Brunas (50): " << (pirktPreci(maks, 50) ? "nopirkts" : "neizdevas") << "\n";
    cout << "Maks: " << maks << "\n";
    return 0;
}