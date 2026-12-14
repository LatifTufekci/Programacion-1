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
// --> probarEliminar()

void probarEliminar() {

    // Crear un conjunto con cuatro elementos.
    Conjunto c1;

    c1.anyadir(2);
    c1.anyadir(5);
    c1.anyadir(8);
    c1.anyadir(9);

    assert(c1.talla() == 4);

    // Eliminar un elemento intermedio.
    c1.eliminar(5);

    assert(c1.talla() == 3);
    assert(c1.contiene(5) == false);
    assert(c1.contiene(2) == true);
    assert(c1.contiene(8) == true);
    assert(c1.contiene(9) == true);

    // Intentar eliminar un elemento inexistente.
    c1.eliminar(100);

    assert(c1.talla() == 3);

    // Eliminar el primer elemento.
    c1.eliminar(2);

    assert(c1.talla() == 2);
    assert(c1.contiene(2) == false);

    // Eliminar el ultimo elemento.
    c1.eliminar(9);

    assert(c1.talla() == 1);
    assert(c1.contiene(9) == false);

    // Eliminar el unico elemento restante.
    c1.eliminar(8);

    assert(c1.talla() == 0);
    assert(c1.contiene(8) == false);

    // Intentar eliminar de un conjunto vacio.
    c1.eliminar(3);

    assert(c1.talla() == 0);

    cout << "Prueba de eliminar correcta." << endl;

} // probarEliminar()


// Diseño:
// --> probarUnir()

void probarUnir() {

    // Crear el primer conjunto.
    Conjunto c1;

    c1.anyadir(2);
    c1.anyadir(5);
    c1.anyadir(8);

    // Crear el segundo conjunto.
    Conjunto c2;

    c2.anyadir(8);
    c2.anyadir(9);
    c2.anyadir(12);

    // Realizar la union.
    Conjunto c3 = c1.unir(c2);

    // Comprobar la talla del resultado.
    assert(c3.talla() == 5);

    // Comprobar todos los elementos.
    assert(c3.contiene(2) == true);
    assert(c3.contiene(5) == true);
    assert(c3.contiene(8) == true);
    assert(c3.contiene(9) == true);
    assert(c3.contiene(12) == true);
    assert(c3.contiene(100) == false);

    // Comprobar que los conjuntos originales
    // no han sido modificados.
    assert(c1.talla() == 3);
    assert(c2.talla() == 3);
    assert(c1.contiene(9) == false);
    assert(c2.contiene(2) == false);

    // Probar la union con un conjunto vacio.
    Conjunto vacio;

    Conjunto c4 = c1.unir(vacio);

    assert(c4.talla() == 3);
    assert(c4.contiene(2) == true);
    assert(c4.contiene(5) == true);
    assert(c4.contiene(8) == true);

    // Probar la union consigo mismo.
    Conjunto c5 = c1.unir(c1);

    assert(c5.talla() == 3);

    // Probar la union de dos conjuntos vacios.
    Conjunto c6 = vacio.unir(vacio);

    assert(c6.talla() == 0);

    cout << "Prueba de unir correcta." << endl;

} // probarUnir()


// Diseño:
// --> probarInterseccion()

void probarInterseccion() {

    // Crear el primer conjunto.
    Conjunto c1;

    c1.anyadir(1);
    c1.anyadir(2);
    c1.anyadir(3);

    // Crear el segundo conjunto.
    Conjunto c2;

    c2.anyadir(3);
    c2.anyadir(4);
    c2.anyadir(5);

    // Calcular la interseccion.
    Conjunto c3 = c1.interseccion(c2);

    // Comprobar el resultado.
    assert(c3.talla() == 1);
    assert(c3.contiene(3) == true);
    assert(c3.contiene(1) == false);
    assert(c3.contiene(2) == false);
    assert(c3.contiene(4) == false);
    assert(c3.contiene(5) == false);

    // Probar con un conjunto vacio.
    Conjunto vacio;

    assert(c1.interseccion(vacio).talla() == 0);

    // Probar la interseccion consigo mismo.
    assert(c1.interseccion(c1).talla() == 3);

    // Comprobar los conjuntos originales.
    assert(c1.talla() == 3);
    assert(c2.talla() == 3);

    cout << "Prueba de interseccion correcta." << endl;

} // probarInterseccion()


// Diseño:
// --> probarDiferencia()

void probarDiferencia() {

    // Crear el primer conjunto.
    Conjunto c1;

    c1.anyadir(1);
    c1.anyadir(2);
    c1.anyadir(3);

    // Crear el segundo conjunto.
    Conjunto c2;

    c2.anyadir(3);
    c2.anyadir(4);
    c2.anyadir(5);

    // Calcular la diferencia.
    Conjunto c3 = c1.diferencia(c2);

    // Comprobar el resultado.
    assert(c3.talla() == 2);
    assert(c3.contiene(1) == true);
    assert(c3.contiene(2) == true);
    assert(c3.contiene(3) == false);

    // Calcular la diferencia inversa.
    Conjunto c4 = c2.diferencia(c1);

    assert(c4.talla() == 2);
    assert(c4.contiene(4) == true);
    assert(c4.contiene(5) == true);
    assert(c4.contiene(3) == false);

    // Probar la diferencia consigo mismo.
    assert(c1.diferencia(c1).talla() == 0);

    // Probar con un conjunto vacio.
    Conjunto vacio;

    assert(c1.diferencia(vacio).talla() == 3);
    assert(vacio.diferencia(c1).talla() == 0);

    // Comprobar los conjuntos originales.
    assert(c1.talla() == 3);
    assert(c2.talla() == 3);

    cout << "Prueba de diferencia correcta." << endl;

} // probarDiferencia()


// Diseño:
// --> probarDiferenciaSimetrica()

void probarDiferenciaSimetrica() {

    // Crear el primer conjunto.
    Conjunto c1;

    c1.anyadir(1);
    c1.anyadir(2);
    c1.anyadir(3);

    // Crear el segundo conjunto.
    Conjunto c2;

    c2.anyadir(3);
    c2.anyadir(4);
    c2.anyadir(5);

    // Calcular la diferencia simetrica.
    Conjunto c3 = c1.diferenciaSimetrica(c2);

    // Comprobar el resultado.
    assert(c3.talla() == 4);
    assert(c3.contiene(1) == true);
    assert(c3.contiene(2) == true);
    assert(c3.contiene(4) == true);
    assert(c3.contiene(5) == true);
    assert(c3.contiene(3) == false);

    // Probar con conjuntos iguales.
    assert(c1.diferenciaSimetrica(c1).talla() == 0);

    // Probar con un conjunto vacio.
    Conjunto vacio;

    assert(c1.diferenciaSimetrica(vacio).talla() == 3);
    assert(vacio.diferenciaSimetrica(c1).talla() == 3);

    // Comprobar los conjuntos originales.
    assert(c1.talla() == 3);
    assert(c2.talla() == 3);

    cout << "Prueba de diferencia simetrica correcta." << endl;

} // probarDiferenciaSimetrica()

// Diseño:
// --> main() --> Z

int main() {

    // Ejecutar las pruebas automaticas.
    probarTalla();
    probarVaciar();
    probarContiene();
    probarAnyadir();
    probarEliminar();
    probarUnir();

    // Ejecutar las pruebas voluntarias.
    probarInterseccion();
    probarDiferencia();
    probarDiferenciaSimetrica();

    cout << "Todas las pruebas correctas." << endl;

    return 0;

} // main()
