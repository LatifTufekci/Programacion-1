/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 6
Decripcion: 
*/

// ------------------------------------------------------------
// Diseño: 
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include "Conjunto.h"

// Diseño:
// --> constructor()

Conjunto::Conjunto() {

    // Inicializar el conjunto vacio.
    cuantos = 0;

} // Conjunto()


// Diseño:
// --> vaciar()

void Conjunto::vaciar() {

    // Eliminar todos los elementos.
    cuantos = 0;

} // vaciar()


// Diseño:
// --> talla() --> N

unsigned int Conjunto::talla() const {

    // Devolver la cantidad de elementos.
    return cuantos;

} // talla()