/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Examen_2025_2026-1
Decripcion: Diseña una función que reciba tres puntos y devuelva en qué cuadrante está su punto medio. Implementa la función en C++ y escribe una prueba automática.
*/

// ------------------------------------------------------------
// Punto ->
// Punto ->  cuadrantePuntoMedio() -> N
// Punto ->
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
#include "Punto.h"

using namespace std;

int cuadrantePuntoMedio(
    const Punto& p1,
    const Punto& p2,
    const Punto& p3) {

    // Calcular la coordenada X del punto medio.
    double xm = (p1.getX() + p2.getX() + p3.getX()) / 3.0;

    // Calcular la coordenada Y del punto medio.
    double ym = (p1.getY() + p2.getY() + p3.getY()) / 3.0;

    // Comprobar el primer cuadrante.
    if (xm > 0 && ym > 0) {
        return 1;
    } // if

    // Comprobar el segundo cuadrante.
    else if (xm < 0 && ym > 0) {
        return 2;
    } // else if

    // Comprobar el tercer cuadrante.
    else if (xm < 0 && ym < 0) {
        return 3;
    } // else if

    // En otro caso, el punto esta en el cuarto cuadrante.
    else {
        return 4;
    } // else

} // cuadrantePuntoMedio()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarCuadrantePuntoMedio() {

    // Probar el primer cuadrante.
    Punto a(2, 4);
    Punto b(4, 2);
    Punto c(6, 3);

    assert(cuadrantePuntoMedio(a, b, c) == 1);

    // Probar el segundo cuadrante.
    Punto d(-2, 4);
    Punto e(-4, 2);
    Punto f(-6, 3);

    assert(cuadrantePuntoMedio(d, e, f) == 2);

    // Probar el tercer cuadrante.
    Punto g(-2, -4);
    Punto h(-4, -2);
    Punto i(-6, -3);

    assert(cuadrantePuntoMedio(g, h, i) == 3);

    // Probar el cuarto cuadrante.
    Punto j(2, -4);
    Punto k(4, -2);
    Punto l(6, -3);

    assert(cuadrantePuntoMedio(j, k, l) == 4);

    cout << "Todas las pruebas correctas." << endl;

} // probarCuadrantePuntoMedio()

int main() {

    // Ejecutar las pruebas automaticas.
    probarCuadrantePuntoMedio();

    return 0;

} // main()
