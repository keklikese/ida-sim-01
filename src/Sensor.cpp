#include "Sensor.hpp" 
MesafeSensoru::MesafeSensoru(double ilkMesafe) {
    mesafe= ilkMesafe ;
}
double MesafeSensoru:: oku() {
     double olculen = mesafe;
     mesafe = mesafe -3.0;
     if (mesafe< 0) {
        mesafe =12.0 ;
     }
     return olculen;
}
