#include <iostream>
#include <string>
using namespace std;

class Procesors {
public:
    string modelis;
    int kodoli;
    double frekvenceGhz;

    Procesors() : modelis("-"), kodoli(1), frekvenceGhz(1.0) {}

    Procesors(string m, int k, double f) : modelis(m), kodoli(k), frekvenceGhz(f) {}

    void raditSpecifikaciju() {
        std::cout << "CPU: " << modelis << " (" << kodoli << " kodoli, "
                  << frekvenceGhz << " GHz)" << std::endl;
    }
};
class Dators {
public:
    string razotajs;
    int ramGb;
    Procesors cpu;

    Dators(string r, int ram, Procesors p) : razotajs(r), ramGb(ram), cpu(p) {}

    bool irSpeluDators() {
        return ramGb >= 16 && cpu.kodoli >= 6;
    }

    void raditInfo() {
        cout << "Dators: " << razotajs << " | RAM: " << ramGb << " GB" << endl;
        cout << " ";
        cpu.raditSpecifikaciju();
        cout << " Piemerots spelem: " << (irSpeluDators() ? "JA" : "NE") << endl;
    }
};

int main() {
    Dators birojaDators("Dell", 8, Procesors("Intel i3", 4, 3.4));
    Dators speluDators("ASUS", 32, Procesors("Ryzen", 8, 4.2));

    speluDators.cpu.frekvenceGhz = 4.7;

    birojaDators.raditInfo();
    speluDators.raditInfo();

    return 0;
}