#include "mans_teksts.h"
using namespace std;

int skaititAtstarpes(const string& teksts){
    int skaits = 0;
    for (char c : teksts){
        if (c == ' ')
            skaits++;
    }
    return skaits;
}
string apgriezt(const string& teksts){
    string rezultats;
    for (int i = static_cast<int>(teksts.size()) -1; i >= 0; i--){
        rezultats += teksts[i];
    }
    return rezultats;
}
bool irPalindroms(const string& vards){
    return vards == apgriezt(vards);
}