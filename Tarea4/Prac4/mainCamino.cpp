/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 4
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada camino() (nombre del fichero con el main(): mainCamino.cpp) que reciba una lista de puntos y 
devuelva la longitud del camino que forman. Piensa y escribe una prueba automática para esta función.
*/

#include <iostream>
#include <cassert>
#include <cmath>
#include "Punto.h"

using namespace std;

// ------------------------------------------------------------
// Diseño:
// Lista<Punto> --> camino() --> R
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

double camino(const Punto* lista,const unsigned int cuantos) {

    // Inicializar la longitud del camino.
    double longitud = 0;

    // Recorrer los puntos desde el segundo.
    for (unsigned int i = 1; i < cuantos; i++) {

        // Calcular la distancia entre dos puntos consecutivos.
        double distancia = lista[i-1].distancia(lista[i]);

        // Acumular la distancia.
        longitud = longitud + distancia;

    } // for

    // Devolver la longitud total.
    return longitud;

} // camino()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarCamino() {

    // Crear una lista de puntos.
    Punto lista[4] = {
        Punto(0, 0),
        Punto(3, 0),
        Punto(3, 4),
        Punto(5, 4)
    };

    // Comprobar la longitud total.
    assert(fabs(camino(lista, 4) - 9.0) < 0.000001);

    // Comprobar un camino con un solo punto.
    Punto unico[1] = {Punto(2, 3)};
    assert(fabs(camino(unico, 1)) < 0.000001);

    // Comprobar una lista vacia.
    assert(fabs(camino(nullptr, 0)) < 0.000001);

    cout << "Todas las pruebas pasaron correctamente." << endl;

} // probarCamino()

int main() {

    probarCamino();
    return 0;

} // main()