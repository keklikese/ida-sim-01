#include <iostream>
#include "Sensor.hpp"
#include "Strateji.hpp"

int main() {
    double normalHiz = 10.0;
    double guvenliMesafe = 5.0;

    MesafeSensoru sensor(12.0);
    NormalSeyir normalMod;
    KacinmaModu kacinmaMod;

    for (int adim = 1; adim <= 5; adim++) {
        double mesafe = sensor.oku();

        if (mesafe <= guvenliMesafe) {
            std::cout << "Adim " << adim << " | Mesafe: " << mesafe << "m | Mod: " << kacinmaMod.modAdi() << " | Hiz: " << kacinmaMod.hizHesapla(normalHiz) << "\n";
        } else {
            std::cout << "Adim " << adim << " | Mesafe: " << mesafe << "m | Mod: " << normalMod.modAdi() << " | Hiz: " << normalMod.hizHesapla(normalHiz) << "\n";
        }
    }

    return 0;
}