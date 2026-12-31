/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Examen_2025_2026-3
Decripcion: Diseña una función que reciba una lista de puntos y devuelva la esquina inferior izquierda y la esquina superior derecha del menor rectángulo 
que contenga a todos los puntos. Implementa la función en C++ y escribe una prueba automática.
*/

// ------------------------------------------------------------
// Lista<N> --> contarRepeticiones() --> Lista<N>
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
#include "Punto.h"

using namespace std;

void rectanguloMinimo(const Punto* lista, unsigned int cuantos, Punto* inferiorIzquierda, Punto* superiorDerecha) {

    // Inicializar los valores con el primer punto.
    double minX = lista[0].getX();
    double maxX = lista[0].getX();

    double minY = lista[0].getY();
    double maxY = lista[0].getY();

    // Recorrer el resto de la lista.
    for (unsigned int i = 1; i < cuantos; i++) {

        // Obtener las coordenadas actuales.
        double x = lista[i].getX();
        double y = lista[i].getY();

        // Actualizar el minimo de X.
        if (x < minX) {
            minX = x;
        } // if

        // Actualizar el maximo de X.
        if (x > maxX) {
            maxX = x;
        } // if

        // Actualizar el minimo de Y.
        if (y < minY) {
            minY = y;
        } // if

        // Actualizar el maximo de Y.
        if (y > maxY) {
            maxY = y;
        } // if

    } // for

    // Construir las esquinas del rectangulo.
    *inferiorIzquierda = Punto(minX, minY);
    *superiorDerecha = Punto(maxX, maxY);

} // rectanguloMinimo()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarRectanguloMinimo() {

    // Crear una lista de puntos.
    Punto lista[6] = {
        Punto(-1, 2),
        Punto(2, 3),
        Punto(1, 0),
        Punto(3, 1),
        Punto(-2, -1),
        Punto(0, 4)
    };

    // Crear los puntos de salida.
    Punto inferiorIzquierda;
    Punto superiorDerecha;

    // Calcular el rectangulo minimo.
    rectanguloMinimo(lista, 6, &inferiorIzquierda, &superiorDerecha);

    // Comprobar la esquina inferior izquierda.
    assert(inferiorIzquierda.getX() == -2);
    assert(inferiorIzquierda.getY() == -1);

    // Comprobar la esquina superior derecha.
    assert(superiorDerecha.getX() == 3);
    assert(superiorDerecha.getY() == 4);

    cout << "Todas las pruebas correctas." << endl;

} // probarRectanguloMinimo()

int main() {

    // Ejecutar las pruebas automaticas.
    probarRectanguloMinimo();

    return 0;

} // main()
