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

    // Añadir dos elementos.
    c1.anyadir(3);
    c1.anyadir(7);

    // Comprobar la nueva talla.
    assert(c1.talla() == 2);

    cout << "Prueba de talla correcta." << endl;

} // probarTalla()

// Diseño:
// --> probarVaciar()

void probarVaciar() {

    // Crear un conjunto con elementos.
    Conjunto c1;

    c1.anyadir(2);
    c1.anyadir(5);

    // Vaciar el conjunto.
    c1.vaciar();

    // Comprobar que esta vacio.
    assert(c1.talla() == 0);
    assert(c1.contiene(2) == false);

    cout << "Prueba de vaciar correcta." << endl;

} // probarVaciar()

// Diseño:
// --> probarContiene()

void probarContiene() {

    // Crear un conjunto vacio.
    Conjunto c1;

    // Comprobar un elemento inexistente.
    assert(c1.contiene(5) == false);

    // Añadir varios elementos.
    c1.anyadir(5);
    c1.anyadir(8);
    c1.anyadir(-2.5);

    // Comprobar los elementos.
    assert(c1.contiene(5) == true);
    assert(c1.contiene(8) == true);
    assert(c1.contiene(-2.5) == true);
    assert(c1.contiene(10) == false);

    cout << "Prueba de contiene correcta." << endl;

} // probarContiene()

// Diseño:
// --> probarAnyadir()

void probarAnyadir() {

    // Crear un conjunto vacio.
    Conjunto c1;

    // Añadir un elemento.
    c1.anyadir(5);

    assert(c1.talla() == 1);
    assert(c1.contiene(5) == true);

    // Añadir otro elemento.
    c1.anyadir(8);

    assert(c1.talla() == 2);
    assert(c1.contiene(8) == true);

    // Intentar añadir un elemento repetido.
    c1.anyadir(5);

    // La talla no debe cambiar.
    assert(c1.talla() == 2);

    // Añadir un numero real negativo.
    c1.anyadir(-3.5);

    assert(c1.talla() == 3);
    assert(c1.contiene(-3.5) == true);

    cout << "Prueba de anyadir correcta." << endl;

} // probarAnyadir()

// Diseño:
// --> main() --> Z

int main() {

    // Ejecutar las pruebas automaticas.
    probarTalla();
    probarVaciar();
    probarContiene();
    probarAnyadir();

    cout << "Todas las pruebas correctas." << endl;

    return 0;

} // main()
