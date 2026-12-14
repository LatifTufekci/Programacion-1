/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 5
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada puntosInteriores() que reciba un círculo (radio y centro, siendo este último un punto) y 
una lista de puntos y, de éstos, devuelva los que estén dentro del círculo. Escribe pruebas automáticas para la función implementada.
*/

// ------------------------------------------------------------
// Diseño
// Punto, R, Lista<Punto> --> puntosInteriores() --> Lista<Punto>
// Precondicion: radio >= 0
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
#include "Punto.h"
using namespace std;

unsigned int puntosInteriores(
    const Punto& centro,
    const double radio,
    const Punto* lista,
    const unsigned int cuantos,
    Punto* interiores) {

    unsigned int contador = 0;

    // Recorrer todos los puntos de la lista.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Calcular la distancia del punto al centro.
        double distancia = centro.distancia(lista[i]);

        // Comprobar si esta dentro del circulo.
        if (distancia < radio) {

            // Guardar el punto en la lista resultado.
            interiores[contador] = lista[i];

            // Incrementar la cantidad de puntos guardados.
            contador++;

        } // if

    } // for

    // Devolver el numero de puntos interiores.
    return contador;

} // puntosInteriores()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarPuntosInteriores() {

    // Crear un circulo con centro (0,0) y radio 5.
    Punto centro(0, 0);
    double radio = 5;

    // Crear la lista de puntos.
    Punto lista[5] = {
        Punto(2, 2),
        Punto(7, 3),
        Punto(-2, -2),
        Punto(4, -3),
        Punto(0, 0)
    };

    // Crear el array para guardar el resultado.
    Punto interiores[5];

    // Filtrar los puntos interiores.
    unsigned int cuantos = puntosInteriores(
        centro, radio, lista, 5, interiores
    );

    // Comprobar la cantidad de puntos interiores.
    assert(cuantos == 3);

    // Comprobar el primer punto.
    assert(interiores[0].getX() == 2);
    assert(interiores[0].getY() == 2);

    // Comprobar el segundo punto.
    assert(interiores[1].getX() == -2);
    assert(interiores[1].getY() == -2);

    // Comprobar el tercer punto.
    assert(interiores[2].getX() == 0);
    assert(interiores[2].getY() == 0);

    cout << "Todas las pruebas correctas." << endl;

} // probarPuntosInteriores()

int main() {

    probarPuntosInteriores();
    return 0;

} // main()