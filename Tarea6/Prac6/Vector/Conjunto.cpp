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
#include <algorithm>

using namespace std;

// Diseño:
// --> constructor()

Conjunto::Conjunto() {

    // El vector se crea vacio automaticamente.

} // Conjunto()

// Diseño:
// --> vaciar()

void Conjunto::vaciar() {

    // Eliminar todos los elementos.
    elementos.clear();

} // vaciar()

// Diseño:
// --> talla() --> N

unsigned int Conjunto::talla() const {

    // Devolver la cantidad de elementos.
    return elementos.size();

} // talla()

// Diseño:
// R --> contiene() --> B

bool Conjunto::contiene(double valor) const {

    // Buscar el valor en el vector.
    return find(elementos.begin(),
                elementos.end(),
                valor) != elementos.end();

} // contiene()

// Diseño:
// R --> anyadir()

void Conjunto::anyadir(double valor) {

    // Comprobar que el elemento no existe.
    if (!contiene(valor)) {

        // Añadir el elemento al final.
        elementos.push_back(valor);

    } // if

} // anyadir()

// Diseño:
// R --> eliminar()

void Conjunto::eliminar(double valor) {

    // Buscar la posicion del elemento.
    vector<double>::iterator pos;

    pos = find(elementos.begin(), elementos.end(), valor);

    // Comprobar si el elemento existe.
    if (pos != elementos.end()) {

        // Eliminar el elemento encontrado.
        elementos.erase(pos);

    } // if

} // eliminar()

// Diseño:
// Conjunto --> unir() --> Conjunto

Conjunto Conjunto::unir(const Conjunto& otro) const {

    // Crear un conjunto resultado vacio.
    Conjunto resultado;

    // Añadir los elementos del conjunto actual.
    for (unsigned int i = 0; i < elementos.size(); i++) {

        resultado.anyadir(elementos[i]);

    } // for

    // Añadir los elementos del otro conjunto.
    for (unsigned int i = 0;
         i < otro.elementos.size(); i++) {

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

    // Recorrer los elementos del vector.
    for (unsigned int i = 0; i < elementos.size(); i++) {

        // Comprobar si el otro conjunto contiene el elemento.
        if (otro.contiene(elementos[i])) {

            // Añadir el elemento comun.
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

    // Recorrer los elementos del vector.
    for (unsigned int i = 0; i < elementos.size(); i++) {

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

Conjunto Conjunto::diferenciaSimetrica(const Conjunto& otro) const {

    // Calcular las dos diferencias.
    Conjunto d1 = diferencia(otro);
    Conjunto d2 = otro.diferencia(*this);

    // Unir las dos diferencias.
    Conjunto resultado = d1.unir(d2);

    // Devolver el nuevo conjunto.
    return resultado;

} // diferenciaSimetrica()
