#include <iostream>
#include "mans_teksts.h"
using namespace std;

int main(){
    cout << skaititAtstarpes("Ir ta laba diena") << "\n";
    cout << apgriezt("alus") << "\n";
    cout << boolalpha << irPalindroms("aka") << " " << irPalindroms("radar") << " " << irPalindroms("alus") << "\n";
    return 0;
}