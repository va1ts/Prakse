#include <iostream>
#include <string>
using namespace std;

class Sutijums {
public:
    string adresats;
    double svarsKg;

    Sutijums(string a, double s) : adresats(a), svarsKg(s) {}

    double aprekinatCenu(){
        return 2.0 + svarsKg * 1.5;
    }
    void raditInfo() {
        std::cout << "Sutijums -> " << adresats
                  << " | Svars: " << svarsKg << " kg"
                  << " | Cena: " << aprekinatCenu() << " EUR" << std::endl;
    }
};

class EkspressSutijums : public Sutijums {
public:
    double piemaksa;

    EkspressSutijums(string a, double s, double p) : Sutijums(a, s), piemaksa(p) {}
    double aprekinatCenu() {
        return Sutijums::aprekinatCenu() + piemaksa;
    }

    void raditInfo(){
        Sutijums::raditInfo();
        cout << " [EKSPRESS] Piemaksa: " << piemaksa << " EUR"
             << " | Kopa ar ekspress: " << aprekinatCenu() << " EUR" << endl;
    }
};
int main(){
    Sutijums parasts("Janis", 3.0);
    parasts.raditInfo();

    EkspressSutijums ekspress("Laima", 2.0, 4.5);
    ekspress.raditInfo();

    return 0;
}
