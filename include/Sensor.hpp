#pragma once

// 1. Genel Sensor sablonu (Ana Sinif)
class Sensor {
public:
    virtual ~Sensor() = default; //sensörle işim bitince silecek
    virtual double oku() = 0; // Alt siniflar bu fonksiyonu doldurmak zorunda
};

// 2. Sensor sablonundan turetilen Mesafe Sensoru 
class MesafeSensoru : public Sensor {
private:
    double mesafe; // Disaridan gizli degisken

public:
    MesafeSensoru(double ilkMesafe); // Kurucu fonksiyon (__init__ gibi)
    double oku() override;           // Mesafeyi olcup donduren fonksiyon
};