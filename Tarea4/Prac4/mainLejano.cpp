/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 4
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada lejano() que reciba dos puntos y devuelva el más lejano al origen.
Nombre del fichero: mainLejano.cpp. Escribe una prueba automática para verificar que, si recibe los puntos (2, 3) y (−2, −5), devuelve el punto (−2, −5).
*/

#include <iostream>
#include <cassert>
#include "Punto.h"
using namespace std;

// --------------------------------------------------------------
// Diseño:
// Punto, Punto --> lejano() --> Punto
// ---------------------------------------------------------------

// --------------------------------------------------------------
// Implementacion
// ---------------------------------------------------------------

Punto lejano(const Punto& p1, const Punto& p2) {

    // Crear el origen.
    Punto origen(0, 0);

    // Calcular las distancias al origen.
    double d1 = origen.distancia(p1);
    double d2 = origen.distancia(p2);

    // Comparar las distancias.
    if (d1 >= d2) {
        return p1;
    } // if
    else {
        return p2;
    } // else

} // lejano()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarLejano() {

    // Crear los puntos de prueba.
    Punto p1(2, 3);
    Punto p2(-2, -5);

    // Obtener el punto mas lejano.
    Punto resultado = lejano(p1, p2);

    // Comprobar sus coordenadas.
    assert(resultado.getX() == -2);
    assert(resultado.getY() == -5);

    cout << "Todas las pruebas pasaron correctamente." << endl;

} // probarLejano()

int main() {

    probarLejano();
    return 0;

} // main()