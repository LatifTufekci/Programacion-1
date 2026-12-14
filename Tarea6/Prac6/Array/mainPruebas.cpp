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

#include <iostream>
#include <cassert>
#include "Conjunto.h"

using namespace std;

// Diseño:
// --> probarTalla()

void probarTalla() {

    // Crear un conjunto vacio.
    Conjunto c1;

    // Comprobar la talla inicial.
    assert(c1.talla() == 0);

    cout << "Prueba de talla correcta." << endl;

} // probarTalla()


// Diseño:
// --> probarVaciar()

void probarVaciar() {

    // Crear un conjunto.
    Conjunto c1;

    // Vaciar el conjunto.
    c1.vaciar();

    // Comprobar que esta vacio.
    assert(c1.talla() == 0);

    cout << "Prueba de vaciar correcta." << endl;

} // probarVaciar()


// Diseño:
// --> main() --> Z

int main() {

    // Ejecutar las pruebas automaticas.
    probarTalla();
    probarVaciar();

    cout << "Todas las pruebas correctas." << endl;

    return 0;

} // main()