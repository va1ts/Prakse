#include <iostream>
using namespace std;

double celsijsUzFarenheitu(double c){
    return c * 9.0 / 5.0 + 32;
}

bool irKarsts(double c){
    return c > 25.0;
}

void izvaditZinojumu(double c){
    cout << c << " C ir " << celsijsUzFarenheitu(c) << " f | Statuss: " << (irKarsts(c) ? "Karsts laiks!" : "Nav karsts") << "\n";
}

int main() {
    izvaditZinojumu(18.5);
    izvaditZinojumu(28.0);
    return 0;
}