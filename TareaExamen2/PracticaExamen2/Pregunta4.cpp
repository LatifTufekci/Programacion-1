/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 2
Decripcion: Sea la clase Circulo cuyo diseño es el siguiente y que está ya implementada: radio: R / centro: Punto / constructor() / getRadio() -> R / getCentro() -> Punto
Escribe en C/C++ una función contenido() que determine si un círculo a está completamente contenido en otro b.
Diseña una función cuantosContenidos() que reciba una lista de círculos y devuelva la cantidad de círculos de la lista que están contenidos en el primero de la lista.
Implementa la función cuantosContenidos() usando la anterior. Escribe una prueba automática para la función cuantosContenidos().
*/

// ------------------------------------------------------------
// Diseño: Circulo, Circulo --> contenido() --> B
// Diseño: Lista<Circulo> --> cuantosContenidos() --> N
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
#include "Circulo.h"

bool contenido(const Circulo& a, const Circulo& b) {
    double d = a.getCentro().distancia(b.getCentro());
    return d + a.getRadio() <= b.getRadio();
} // contenido()

unsigned int cuantosContenidos(const Circulo* lista, unsigned int cuantos) {
    assert(cuantos > 0);
    unsigned int contador = 0;
    for (unsigned int i = 1; i < cuantos; i++) {
        if (contenido(lista[i], lista[0])) {
            contador++;
        } // if
    } // for
    return contador;
} // cuantosContenidos()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

int main() {
    // Crear un círculo de referencia y cuatro candidatos.
    Circulo lista[] = {
        Circulo(Punto(0, 0), 5),
        Circulo(Punto(1, 0), 2),
        Circulo(Punto(3, 0), 2),
        Circulo(Punto(4, 0), 2),
        Circulo(Punto(0, 0), 6)
    };
    // El segundo está dentro y el tercero es tangente interior.
    assert(cuantosContenidos(lista, 5) == 2);
    assert(cuantosContenidos(lista, 1) == 0);
    assert(contenido(lista[1], lista[0]));
    assert(!contenido(lista[3], lista[0]));
    std::cout << "Pruebas correctas\n";
} // main()