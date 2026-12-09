#pragma once
#include <string>

// 1. Genel Surus Modu Sablonu (Strategy Pattern)
class SurusStratejisi {
public:
    virtual ~SurusStratejisi() = default;
    virtual std::string modAdi() = 0;
    virtual double hizHesapla(double normalHiz) = 0;
};

// 2. Normal Seyir Mody (Tam hiz gider)
class NormalSeyir : public SurusStratejisi {
public:
    std::string modAdi() override { return "NORMAL SEYIR"; }
    double hizHesapla(double normalHiz) override { return normalHiz; }
};

// 3. Engelden Kacinma Modu (Hizi yariya dusurur)
class KacinmaModu : public SurusStratejisi {
public:
    std::string modAdi() override { return "ENGELDEN KACINMA"; }
    double hizHesapla(double normalHiz) override { return normalHiz * 0.5; }
};