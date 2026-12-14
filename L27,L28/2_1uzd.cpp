#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>
using namespace std;

int main(){
    double cenas[6] = {19.99, 4.5, 120.0, 7.25, 45.8, 12.3};
    sort(cenas, cenas + 6);

    cout << setw(4) << "Nr." << setw(10) << "Cena EUR" << setw(16) << "Noapalota EUR" << "\n";
    cout << fixed << setprecision(2);
    for (int i = 0; i < 6; i++){
        cout << setw(4) << i + 1
             << setw(10) << cenas[i]
             << setw(16) << static_cast<int>(round(cenas[i])) << "\n";
    }
    return 0;
}