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

// Diseño:
// R --> donde() --> Z

int Conjunto::donde(double valor) const {

    // Recorrer los elementos del conjunto.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Comprobar si coincide con el valor.
        if (elementos[i] == valor) {

            // Devolver la posicion encontrada.
            return i;

        } // if

    } // for

    // El elemento no existe.
    return -1;

} // donde()

// Diseño:
// R --> contiene() --> B

bool Conjunto::contiene(double valor) const {

    // Comprobar si existe el elemento.
    return donde(valor) != -1;

} // contiene()

// Diseño:
// R --> anyadir()

void Conjunto::anyadir(double valor) {

    // Comprobar que no existe y hay espacio.
    if (!contiene(valor) && cuantos < 100) {

        // Guardar el nuevo elemento.
        elementos[cuantos] = valor;

        // Incrementar la cantidad de elementos.
        cuantos++;

    } // if

} // anyadir()

// Diseño:
// R --> eliminar()

void Conjunto::eliminar(double valor) {

    // Buscar la posicion del elemento.
    int pos = donde(valor);

    // Comprobar si el elemento existe.
    if (pos != -1) {

        // Desplazar los elementos hacia la izquierda.
        for (unsigned int i = pos; i < cuantos-1; i++) {

            elementos[i] = elementos[i+1];

        } // for

        // Disminuir la cantidad de elementos.
        cuantos--;

    } // if

} // eliminar()


// Diseño:
// Conjunto --> unir() --> Conjunto
// Precondicion: la union tiene como maximo
// 100 elementos distintos.

Conjunto Conjunto::unir(const Conjunto& otro) const {

    // Crear un conjunto resultado vacio.
    Conjunto resultado;

    // Añadir los elementos del conjunto actual.
    for (unsigned int i = 0; i < cuantos; i++) {

        resultado.anyadir(elementos[i]);

    } // for

    // Añadir los elementos del otro conjunto.
    for (unsigned int i = 0; i < otro.cuantos; i++) {

        resultado.anyadir(otro.elementos[i]);

    } // for

    // Devolver el nuevo conjunto.
    return resultado;

} // unir()


// Diseño:
// Conjunto --> interseccion() --> Conjunto

Conjunto Conjunto::interseccion(const Conjunto& otro) const {

    // Crear un conjunto resultado vacio.
    Conjunto resultado;

    // Recorrer los elementos del conjunto actual.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Comprobar si el otro conjunto contiene el elemento.
        if (otro.contiene(elementos[i])) {

            // Añadir el elemento comun al resultado.
            resultado.anyadir(elementos[i]);

        } // if

    } // for

    // Devolver el nuevo conjunto.
    return resultado;

} // interseccion()


// Diseño:
// Conjunto --> diferencia() --> Conjunto

Conjunto Conjunto::diferencia(const Conjunto& otro) const {

    // Crear un conjunto resultado vacio.
    Conjunto resultado;

    // Recorrer los elementos del conjunto actual.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Comprobar si el elemento no existe en el otro.
        if (!otro.contiene(elementos[i])) {

            // Añadir el elemento al resultado.
            resultado.anyadir(elementos[i]);

        } // if

    } // for

    // Devolver el nuevo conjunto.
    return resultado;

} // diferencia()


// Diseño:
// Conjunto --> diferenciaSimetrica() --> Conjunto
// Precondicion: el resultado contiene como maximo
// 100 elementos distintos.

Conjunto Conjunto::diferenciaSimetrica(const Conjunto& otro) const {

    // Calcular la diferencia del conjunto actual.
    Conjunto d1 = diferencia(otro);

    // Calcular la diferencia del otro conjunto.
    Conjunto d2 = otro.diferencia(*this);

    // Unir las dos diferencias.
    Conjunto resultado = d1.unir(d2);

    // Devolver el nuevo conjunto.
    return resultado;

} // diferenciaSimetrica()
