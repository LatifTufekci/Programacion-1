/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Examen_2025_2026-4
Decripcion: Diseña una función que reciba una lista de círculos y un punto y devuelva el círculo más cercano y el más lejano a p. 
La distancia entre un círculo y p se mide desde su circunferencia (perímetro). Se garantiza que p no está dentro de ningún círculo de la lista.
Implementa la función en C++ y escribe una prueba automática.
*/

// ------------------------------------------------------------
// Lista<Circulo> -->
//                                     --> Circulo (mas cercano)
//                     compararCirculos()
//                                     --> Circulo (mas lejano)
// Punto          -->            
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
#include "Punto.h"
#include "Circulo.h"

using namespace std;

double distanciaCircunferencia(const Circulo& c, const Punto& p) {

    // Obtener el centro y el radio.
    Punto centro = c.getCentro();
    double radio = c.getRadio();

    // Calcular la distancia a la circunferencia.
    return centro.distancia(p) - radio;

} // distanciaCircunferencia()

void compararCirculos(const Circulo* lista, unsigned int cuantos, const Punto& p, Circulo* cercano, Circulo* lejano) {

    // Inicializar las posiciones.
    unsigned int posCercano = 0;
    unsigned int posLejano = 0;

    // Recorrer el resto de los circulos.
    for (unsigned int i = 1; i < cuantos; i++) {

        // Calcular la distancia al circulo actual.
        double dActual = distanciaCircunferencia(lista[i], p);

        // Calcular la distancia al mas cercano.
        double dCercano = distanciaCircunferencia(lista[posCercano], p);

        // Calcular la distancia al mas lejano.
        double dLejano = distanciaCircunferencia(lista[posLejano], p);

        // Buscar el circulo mas cercano.
        if (dActual < dCercano) {
            posCercano = i;
        } // if

        // Buscar el circulo mas lejano.
        if (dActual > dLejano) {
            posLejano = i;
        } // if
    } // for

    // Guardar los circulos encontrados.
    *cercano = lista[posCercano];
    *lejano = lista[posLejano];

} // compararCirculos()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarCompararCirculos() {

    // Crear un punto.
    Punto p(0, 0);

    // Crear una lista de circulos.
    Circulo lista[3] = {
        Circulo(Punto(10, 0), 2),
        Circulo(Punto(20, 0), 4),
        Circulo(Punto(5, 0), 1)
    };

    // Crear los circulos de salida.
    Circulo cercano;
    Circulo lejano;

    // Buscar el mas cercano y el mas lejano.
    compararCirculos(lista, 3, p, &cercano, &lejano);

    // El mas cercano tiene distancia 4.
    assert(cercano.getCentro().getX() == 5);
    assert(cercano.getRadio() == 1);

    // El mas lejano tiene distancia 16.
    assert(lejano.getCentro().getX() == 20);
    assert(lejano.getRadio() == 4);

    cout << "Todas las pruebas correctas." << endl;

} // probarCompararCirculos()

int main() {

    // Ejecutar las pruebas automaticas.
    probarCompararCirculos();

    return 0;

} // main()
