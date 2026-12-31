#ifndef CIRCULO_H
#define CIRCULO_H

#include "Punto.h"

// Diseño de la clase Circulo:
// Estado:
//   centro : Punto
//   radio : R
// Precondicion del constructor con parametros:
//   radio >= 0

class Circulo {

private:
    Punto centro;
    double radio;

public:
    Circulo();

    Circulo(const Punto& c, double r);

    Punto getCentro() const;

    double getRadio() const;

    double getArea() const;

}; // class Circulo

#endif
