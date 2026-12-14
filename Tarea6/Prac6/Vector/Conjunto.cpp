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