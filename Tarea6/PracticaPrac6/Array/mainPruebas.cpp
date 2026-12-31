
#include <iostream>
#include <cassert>
#include "Conjunto.h"

using namespace std;

void probarTalla() {

    // Crear un conjunto vacio.
    Conjunto c1;

    // Comprobar la talla inicial.
    assert(c1.talla() == 0);

} // probarTalla()

void probarVaciar() {
    // Diseno: --> probarVaciar()

    // Crear un conjunto vacio.
    Conjunto c1;

    // Vaciar el conjunto.
    c1.vaciar();

    // Comprobar la talla.
    assert(c1.talla() == 0);

} // probarVaciar()

void probarContiene() {
    Conjunto c1;

    c1.anyadir(3);

    assert(c1.contiene(3));
    assert(!c1.contiene(4));
} // probarContiene()

void probarAnyadir() {
    Conjunto c1;

    c1.anyadir(3);
    c1.anyadir(5);
    c1.anyadir(3);

    assert(c1.talla() == 2);
    assert(c1.contiene(3));
    assert(c1.contiene(5));
} // probarAnyadir()

void probarEliminar() {
    Conjunto c1;

    c1.anyadir(3);
    c1.anyadir(5);
    c1.anyadir(8);

    c1.eliminar(5);

    assert(c1.talla() == 2);
    assert(!c1.contiene(5));
    assert(c1.contiene(3));
    assert(c1.contiene(8));
} // probarEliminar()

void probarUnir() {
    Conjunto c1;
    Conjunto c2;

    c1.anyadir(3);
    c1.anyadir(5);

    c2.anyadir(5);
    c2.anyadir(8);

    Conjunto c3 = c1.unir(c2);

    assert(c3.talla() == 3);
    
    assert(c3.contiene(3));
    assert(c3.contiene(5));
    assert(c3.contiene(8));

    assert(c1.talla() == 2);
    assert(c2.talla() == 2);
} // probarUnir()

int main() {

    probarTalla();
    probarVaciar();
    probarContiene();
    probarAnyadir();
    probarEliminar();
    probarUnir();

    cout << "Todas las pruebas correctas" << endl;

    return 0;

} // main()
