// Circulo.h
#ifndef CIRCULO_H
#define CIRCULO_H
#include "Punto.h"
class Circulo {
private:
    Punto centro;
    double radio;
public:
    Circulo() : centro(0, 0), radio(0) {}
    Circulo(const Punto& c, double r) : centro(c), radio(r) {}
    Punto getCentro() const { return centro; }
    double getRadio() const { return radio; }
    double getArea() const {
        const double PI = 3.141592653589793;
        return PI * radio * radio;
    }
}; // Circulo
#endif
