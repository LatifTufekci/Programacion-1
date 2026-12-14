
#include "Circulo.h"

// Diseño:
// --> Circulo()
// Crea un circulo con centro (0,0) y radio 0.

Circulo::Circulo()
    : centro(0, 0), radio(0) {

} // Circulo()

// Diseño:
// Punto, R --> Circulo()
// Precondicion: r >= 0

Circulo::Circulo(const Punto& c, double r)
    : centro(c), radio(r) {

} // Circulo()

// Diseño:
// --> getCentro() --> Punto

Punto Circulo::getCentro() const {

    // Devolver el centro del circulo.
    return centro;

} // getCentro()

// Diseño:
// --> getRadio() --> R

double Circulo::getRadio() const {

    // Devolver el radio del circulo.
    return radio;

} // getRadio()

// Diseño:
// --> getArea() --> R

double Circulo::getArea() const {

    // Definir el valor de pi.
    const double PI = 3.141592653589793;

    // Calcular el area.
    double area = PI * radio * radio;

    // Devolver el resultado.
    return area;

} // getArea()
