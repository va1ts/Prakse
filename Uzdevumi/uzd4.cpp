#include <iostream>
#include <string>

// Sastāvdaļas klase
class Procesors {
public:
    std::string modelis;
    int kodoli;
    double frekvenceGhz;

    Procesors() : modelis("-"), kodoli(1), frekvenceGhz(1.0) {}

    Procesors(std::string m, int k, double f)
        : modelis(m), kodoli(k), frekvenceGhz(f) {}

    void raditSpecifikaciju() {
        std::cout << "CPU: " << modelis << " (" << kodoli << " kodoli, "
                  << frekvenceGhz << " GHz)" << std::endl;
    }
};

// Dators SATUR Procesors (kompozīcija)
class Dators {
public:
    std::string razotajs;
    int ramGb;
    Procesors cpu;

    Dators(std::string r, int ram, Procesors p)
        : razotajs(r), ramGb(ram), cpu(p) {}

    bool irSpeluDators() {
        return ramGb >= 16 && cpu.kodoli >= 6;
    }

    void raditInfo() {
        std::cout << "Dators: " << razotajs << " | RAM: " << ramGb << " GB" << std::endl;
        std::cout << "  ";
        cpu.raditSpecifikaciju();   // izsauc iekšējā objekta metodi
        std::cout << "  Piemerots spelem: " << (irSpeluDators() ? "JA" : "NE") << std::endl;
    }
};

int main() {
    Dators birojaDators("Dell", 8, Procesors("Intel i3", 4, 3.4));
    Dators speluDators("ASUS", 32, Procesors("Ryzen 7", 8, 4.2));

    // Piekļuve iekšējā objekta atribūtam ar diviem punktiem
    speluDators.cpu.frekvenceGhz = 4.7;

    birojaDators.raditInfo();
    speluDators.raditInfo();

    return 0;
}
