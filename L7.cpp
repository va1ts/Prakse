#include <iostream>
#include <string>
using namespace std;

// Garais gads
bool check_leap_year(int years) {
    if (years % 400 == 0) return true;
    if (years % 4 == 0 && years % 100 != 0) return true;
    return false;
}

// Saliktie procenti
double compound_interest(double summa, double procenti, int gadi) {
    for (int i = 0; i < gadi; i++) {
        summa = summa + summa * procenti / 100;
    }
    return summa;
}

// Palindroms
bool is_palindrome(int n) {
    if (n < 0) return false;
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n = n / 10;
    }
    return original == reversed;
}

// Pirmskaitlis
bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// Teikuma vārdu secības apgriešana
string reverse_sentence(string teikums) {
    string rezultats = "";
    string vards = "";

    for (int i = teikums.length() - 1; i >= 0; i--) {
        if (teikums[i] != ' ') {
            vards = teikums[i] + vards; 
        } else if (vards != "") {
            if (rezultats != "") rezultats += " ";
            rezultats += vards;
            vards = "";
        }
    }
    if (vards != "") {
        if (rezultats != "") rezultats += " ";
        rezultats += vards;
    }
    return rezultats;
}

//Fibonači virkne
void fibonacci(int n) {
    int a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        cout << a;
        if (i < n - 1) cout << ", ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << endl;
}

// Izvēlne
int main() {
    cout << "Izvēlies funkciju (1-6):\n"
         << "1 - Garais gads\n"
         << "2 - Saliktie procenti\n"
         << "3 - Palindroms\n"
         << "4 - Pirmskaitlis\n"
         << "5 - Apgriezt teikumu\n"
         << "6 - Fibonači virkne\n"
         << "Izvēle: ";
    int izvele;
    cin >> izvele;

    switch (izvele) {
        case 1: {
            int gads;
            cout << "Ievadi gadu: ";
            cin >> gads;
            if (check_leap_year(gads))
                cout << gads << " ir garais gads" << endl;
            else
                cout << gads << " nav garais gads" << endl;
            break;
        }
        case 2: {
            double summa, procenti;
            int gadi;
            cout << "Summa= ";    cin >> summa;
            cout << "Procenti= "; cin >> procenti;
            cout << "Gadi= ";     cin >> gadi;
            double kopa = compound_interest(summa, procenti, gadi);
            cout << "Uzkrājuma summa ir " << kopa - summa << endl;
            cout << "Kopējā summa pēc " << gadi << " gadiem: " << kopa << endl;
            break;
        }
        case 3: {
            int n;
            cout << "Ievadi skaitli: ";
            cin >> n;
            if (is_palindrome(n))
                cout << n << " ir palindroms" << endl;
            else
                cout << n << " nav palindroms" << endl;
            break;
        }
        case 4: {
            int n;
            cout << "Ievadi skaitli: ";
            cin >> n;
            if (is_prime(n))
                cout << n << " ir pirmskaitlis" << endl;
            else
                cout << n << " nav pirmskaitlis" << endl;
            break;
        }
        case 5: {
            string teikums;
            cin.ignore();
            cout << "Ievadi teikumu: ";
            getline(cin, teikums);
            cout << reverse_sentence(teikums) << endl;
            break;
        }
        case 6: {
            int n;
            cout << "Ievadi elementu skaitu: ";
            cin >> n;
            fibonacci(n);
            break;
        }
        default:
            cout << "Nepareiza izvēle! Jāievada skaitlis no 1 līdz 6." << endl;
    }
    return 0;
}