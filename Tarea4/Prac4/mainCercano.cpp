/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 4
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada cercano() (nombre del fichero con el main(): mainCercano.cpp) que reciba una lista de puntos y 
devuelva el más cercano al origen de todos ellos. Piensa y escribe una prueba automática para esta función.
*/

#include <iostream>
#include <cassert>
#include "Punto.h"
using namespace std;

// ------------------------------------------------------------
// Diseño:
// Lista<Punto> --> cercano() --> Punto
// Precondicion: cuantos > 0
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

Punto cercano(const Punto* lista, unsigned int cuantos) {

    // Crear el origen.
    Punto origen(0, 0);

    // Suponer que el primer punto es el mas cercano.
    unsigned int posCercano = 0;

    // Recorrer el resto de los puntos.
    for (unsigned int i = 1; i < cuantos; i++) {

        // Comparar las distancias al origen.
        if (origen.distancia(lista[i]) < origen.distancia(lista[posCercano])) {

            // Actualizar la posicion del mas cercano.
            posCercano = i;

        } // if

    } // for

    // Devolver el punto mas cercano.
    return lista[posCercano];

} // cercano()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarCercano() {

    // Crear una lista de puntos.
    Punto lista[4] = {
        Punto(3, 3),
        Punto(-3, -5),
        Punto(1, 1),
        Punto(5, -2)
    };

    // Obtener el punto mas cercano al origen.
    Punto resultado = cercano(lista, 4);

    // Comprobar las coordenadas.
    assert(resultado.getX() == 1);
    assert(resultado.getY() == 1);

    // Comprobar una lista con un solo punto.
    Punto unico[1] = {Punto(-2, 4)};
    Punto resultado2 = cercano(unico, 1);

    assert(resultado2.getX() == -2);
    assert(resultado2.getY() == 4);

    cout << "Todas las pruebas pasaron correctamente." << endl;

} // probarCercano()

int main() {

    // Ejecutar las pruebas automaticas.
    probarCercano();

    return 0;

} // main()