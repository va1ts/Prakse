#include <iostream>
#include <string>
using namespace std;


class Gramata {
    public:
    string nosaukums;
    string autors;
    int lapaspuses;
    Gramata(string n, string a, int l) : nosaukums(n), autors(a), lapaspuses(l) {};
    void raditInfo() {
        cout << "Nosaukums: " << nosaukums << endl;
        cout << "Autors: " << autors << endl;
        cout << "Lappusu skaits: " << lapaspuses << endl;
    }
    bool irBieza() {
        return lapaspuses > 300;
    }

};


int main() {
    Gramata gramat("Makonu gramata", "Janis Berzins", 350);
    Gramata gramat2("Maza gramata", "Anna Kalnina", 150);
    gramat.raditInfo();
    
    if (gramat.irBieza()) {
        cout << "Si gramata ir bieza." << endl;
    } else {
        cout << "Si gramata nav bieza." << endl;
    }
    gramat2.raditInfo();
    if (gramat2.irBieza()) {
        cout << "Si gramata ir bieza." << endl;
    } else {
        cout << "Si gramata nav bieza." << endl;
    }
    return 0;
}


class KafijasAutomats {
    private:
    int udensMl;
    const string udensVieniba = "ml";
    int pupinasG;
    const string pupinasVieniba = "g";
    public:
    KafijasAutomats(int u, int p) : udensMl(u), pupinasG(p) {};
    void papildinat(int u, int p) {
        if (u > 0 && p > 0) {
            udensMl += u;
            pupinasG += p;
            cout << "Automats papildinats ar " << u << " " << udensVieniba
                << " udens un " << p << " " << pupinasVieniba << " pupinas." << endl;
        } else {
            cout << "Kluda: skaitliem jabut pozitiviem, dati netika mainiti." << endl;
        }
    }
    void pagatavotKafiju() {
        if (udensMl >= 200 && pupinasG >= 20) {
            udensMl -= 200;
            pupinasG -= 20;
                cout << "Kafija ir gatava!" << endl;
        } else {
            cout << "Kluda: nepietiek udens vai pupinu!" << endl;
        }
    }
    void raditStatusu() {
        cout << "Udens: " << udensMl << " " << udensVieniba << endl;
        cout << "Pupinas: " << pupinasG << " " << pupinasVieniba << endl;
    }
    bool pietiekResursu() {
    return udensMl >= 200 && pupinasG >= 20;
}
};
int main() {
    KafijasAutomats automats(500, 100);
    izvele:
    cout << "Izvelieties darbibu: " << endl;
    cout << "1. Pagatavot Kafiju" << endl;
    cout << "2. Iziet" << endl;
    int izvele;
    cin >> izvele;
    if (izvele == 1) {
        bool pietika = automats.pietiekResursu();
        automats.pagatavotKafiju();
        automats.raditStatusu();

        if (!pietika) {
            char atbilde;
            cout << "Vai velaties papildinat automatu? (j/n): ";
            cin >> atbilde;
            if (atbilde == 'j') {
                int u, p;
                cout << "Cik ml udens pievienot? ";
                cin >> u;
                cout << "Cik g pupinu pievienot? ";
                cin >> p;
                automats.papildinat(u, p);
                automats.raditStatusu();
            }
        }
        goto izvele;          // <-- šis trūka
    } else if (izvele == 2) {
        cout << "Iziet no programmas." << endl;
    } else {
        cout << "Nepareiza izvele." << endl;
        goto izvele;
    }
    return 0;
}
class Elektroierice {
public:
    string nosaukums;
    int jaudaW;
    bool irIeslegta;
 
    Elektroierice(string n, int j) : nosaukums(n), jaudaW(j), irIeslegta(false) {}
 
    void ieslegt() {
        irIeslegta = true;
        cout << nosaukums << " ir ieslegta." << endl;
    }
    void izslegt() {
        irIeslegta = false;
        cout << nosaukums << " ir izslegta." << endl;
    }
    double paterinsKWh(double stundas) {
        return (jaudaW / 1000.0) * stundas;
    }
};
 
class Ledusskapis : public Elektroierice {
public:
    int temperatura;
 
    Ledusskapis(string n, int j, int t) : Elektroierice(n, j), temperatura(t) {
        irIeslegta = true;
    }
    void iestatitTemperaturu(int jaunaTemp) {
        if (jaunaTemp >= 1 && jaunaTemp <= 8) {
            temperatura = jaunaTemp;
            cout << "Temperatura iestatita: " << temperatura << " C" << endl;
        } else {
            cout << "Kluda: temperaturai jabut no 1 lidz 8 C!" << endl;
        }
    }
};
 
class VelasMasina : public Elektroierice {
public:
    double maxSvarsKg;
    int apgriezieni;
 
    VelasMasina(string n, int j, double svars, int apgr)
        : Elektroierice(n, j), maxSvarsKg(svars), apgriezieni(apgr) {}
 
    void mazgat(double ieladesSvars) {
        if (!irIeslegta) {
            cout << "Kluda: velas masina vispirms jaiesledz!" << endl;
        } else if (ieladesSvars > maxSvarsKg) {
            cout << "Kluda: parslodze!" << endl;
        } else {
            cout << "Mazgasana sakta: " << ieladesSvars << " kg, " << apgriezieni << " apgr." << endl;
        }
    }
};
 
class ElektriskaPlits : public Elektroierice {
public:
    int rinkuSkaits;
    int ieslegtiRinki;
 
    ElektriskaPlits(string n, int j, int rinki)
        : Elektroierice(n, j), rinkuSkaits(rinki), ieslegtiRinki(0) {}
 
    void ieslegtRinki() {
        if (irIeslegta && ieslegtiRinki < rinkuSkaits) {
            ieslegtiRinki++;
            cout << "Aktivie rinki: " << ieslegtiRinki << endl;
        } else {
            cout << "Kluda: plits nav ieslegta vai visi rinki jau ieslegti!" << endl;
        }
    }
};
 
class MikrovilnuKrasns : public Elektroierice {
public:
    int tilpumsL;
 
    MikrovilnuKrasns(string n, int j, int tilp) : Elektroierice(n, j), tilpumsL(tilp) {}
 
    void sildit(int sekundes) {
        if (!irIeslegta || sekundes <= 0) {
            cout << "Kluda: krasns nav ieslegta vai nepareizs laiks!" << endl;
        } else if (sekundes > 300) {
            cout << "Bridinajums: ediens var piedegt!" << endl;
        } else {
            cout << "Ediens tiek sildits " << sekundes << " sekundes." << endl;
        }
    }
};
 
int main() {
    Ledusskapis ledusskapis("Ledusskapis", 150, 5);
    VelasMasina velasMasina("Velas masina", 2000, 7.0, 1200);
    ElektriskaPlits plits("Plits", 7000, 2);
    MikrovilnuKrasns krasns("Mikrovilnu krasns", 800, 20);
 
    ledusskapis.iestatitTemperaturu(4);
    ledusskapis.iestatitTemperaturu(12);
    cout << "Ledusskapja paterins: " << ledusskapis.paterinsKWh(24) << " kWh" << endl;
 
    velasMasina.mazgat(5);
    velasMasina.ieslegt();
    velasMasina.mazgat(10);
    velasMasina.mazgat(5);
    cout << "Velas masinas paterins: " << velasMasina.paterinsKWh(1.5) << " kWh" << endl;
 
    plits.ieslegtRinki();
    plits.ieslegt();
    plits.ieslegtRinki();
    plits.ieslegtRinki();
    plits.ieslegtRinki();
    cout << "Plits paterins: " << plits.paterinsKWh(0.5) << " kWh" << endl;
 
    krasns.sildit(60);
    krasns.ieslegt();
    krasns.sildit(400);
    krasns.sildit(60);
    cout << "Krasns paterins: " << krasns.paterinsKWh(0.25) << " kWh" << endl;
 
    return 0;
}


