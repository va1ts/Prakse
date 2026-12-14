#include <iostream>
#include <string>
using namespace std;

class Macins {
private:
    double bilance;
public:
    string ipasnieks;

    Macins(string ip, double sakumaBilance) : ipasnieks(ip) {
        if (sakumaBilance < 0) {
            bilance = 0;
        } else {
            bilance = sakumaBilance;
        }
    }

    double getBilance() {
        return bilance;
    }

    void radit() {
        cout << ipasnieks << ": " << bilance << " EUR" << endl;
    }
    void pievienot(double summa) {
        if (summa > 0) {
            bilance += summa;
        }
    }
    void parskaititUz(Macins& sanemejs, double summa) {
        if (summa <= 0) {
            cout << "Kluda: summai jabut pozitivai!" << endl;
        } else if (summa > bilance) {
            cout << "Kluda: nepietiek lidzeklu!" << endl;
        } else {
            bilance -= summa;
            sanemejs.pievienot(summa);
            cout << "Parskaititi " << summa << " EUR no " << ipasnieks << " uz " << sanemejs.ipasnieks << endl;
        }
    }
};

void pievienotBonusu(Macins& m, double bonuss) {
    m.pievienot(bonuss);
    cout << "Pieskirts bonuss " << bonuss << " EUR lietotajam " << m.ipasnieks << endl;
}
int main() {
    Macins anna("Anna", 50.0);
    Macins karlis("Karlis", 20.0);

    anna.radit();
    karlis.radit();
    
    anna.parskaititUz(karlis, 15.0);
    anna.parskaititUz(karlis, 100.0);

    pievienotBonusu(karlis, 10.0);

    anna.radit();
    karlis.radit();

    return 0;
}