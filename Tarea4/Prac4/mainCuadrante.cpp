/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 4
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada queCuadrante() 
que reciba un punto y devuelva en qué cuadrante (1, 2, 3 o 4) del plano cartesiano se encuentra dicho punto.
Nombre del fichero: mainCuadrante.cpp. Escribe una prueba automática para verificar que el punto (-3, -8) está en el cuadrante 3.
*/

#include <iostream>
#include <cassert>
#include "Punto.h"
using namespace std;

// ------------------------------------------------------------
// Diseño:
// Punto --> queCuadrante() --> N
// Precondicion: x != 0, y != 0
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

int queCuadrante(const Punto& p) {

    // Obtener las coordenadas del punto.
    double x = p.getX();
    double y = p.getY();

    // Comprobar el primer cuadrante.
    if (x > 0 && y > 0) {
        return 1;
    } // if

    // Comprobar el segundo cuadrante.
    else if (x < 0 && y > 0) {
        return 2;
    } // else if

    // Comprobar el tercer cuadrante.
    else if (x < 0 && y < 0) {
        return 3;
    } // else if

    // En otro caso, es el cuarto cuadrante.
    else {
        return 4;
    } // else

} // queCuadrante()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarQueCuadrante() {

    // Crear puntos de prueba.
    Punto p1(-3, -8);
    Punto p2(2, 5);
    Punto p3(-4, 7);
    Punto p4(6, -2);

    // Comprobar los cuadrantes.
    assert(queCuadrante(p1) == 3);
    assert(queCuadrante(p2) == 1);
    assert(queCuadrante(p3) == 2);
    assert(queCuadrante(p4) == 4);

    cout << "Todas las pruebas pasaron correctamente." << endl;

} // probarQueCuadrante()

int main() {

    probarQueCuadrante();
    return 0;

} // main()