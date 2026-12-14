/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 2
Decripcion: Suponiendo que la clase Punto está implementada, diseña una función centroide() que reciba una lista de puntos y 
devuelva uno nuevo cuyas coordenadas sean la media de las coordenadas X e Y de los puntos de la lista.
Implementa la función en C/C++.
*/

// ------------------------------------------------------------
// Diseño: Lista<Punto> --> centroide() --> Punto
// Precondición: la lista no está vacía.
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
#include "Punto.h"
using namespace std;

Punto centroide(const Punto* lista, unsigned int cuantos) {

    double sumaX = 0;
    double sumaY = 0;

    for (unsigned int i = 0; i < cuantos; i++) {

        sumaX += lista[i].getX();
        sumaY += lista[i].getY();

    } // for

    double mediaX = sumaX / cuantos;
    double mediaY = sumaY / cuantos;

    return Punto(mediaX, mediaY);

} // centroide()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

void probarCentroide() {

    Punto lista[3] = {
        Punto(2, 4),
        Punto(4, 6),
        Punto(6, 8)
    };

    Punto resultado = centroide(lista, 3);

    assert(resultado.getX() == 4);
    assert(resultado.getY() == 6);

    cout << "Prueba correcta." << endl;

} // probarCentroide()

int main() {

    probarCentroide();
    return 0;

} // main()