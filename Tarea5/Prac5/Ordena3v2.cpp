/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 5
Decripcion: Implementa otra versión de esta función en C asumiendo que los 3 números sí están guardados de forma consecutiva en un array.
*/

// ------------------------------------------------------------
// Diseño
// Lista<Z> (3 elementos) --> Ordenar3() --> Lista<Z>
// Ordena los tres elementos de menor a mayor.
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
using namespace std;

void ordenar3(int* lista) {

    // Intercambiar los dos primeros elementos.
    if (lista[0] > lista[1]) {
        int auxiliar = lista[0];
        lista[0] = lista[1];
        lista[1] = auxiliar;
    } // if

    // Intercambiar el primero y el tercero.
    if (lista[0] > lista[2]) {
        int auxiliar = lista[0];
        lista[0] = lista[2];
        lista[2] = auxiliar;
    } // if

    // Intercambiar el segundo y el tercero.
    if (lista[1] > lista[2]) {
        int auxiliar = lista[1];
        lista[1] = lista[2];
        lista[2] = auxiliar;
    } // if

} // ordenar3()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarOrdenar3() {

    // Primera prueba: numeros desordenados.
    int lista1[3] = {8, 2, 5};

    ordenar3(lista1);

    assert(lista1[0] == 2);
    assert(lista1[1] == 5);
    assert(lista1[2] == 8);

    // Segunda prueba: numeros negativos.
    int lista2[3] = {-1, -7, 3};

    ordenar3(lista2);

    assert(lista2[0] == -7);
    assert(lista2[1] == -1);
    assert(lista2[2] == 3);

    // Tercera prueba: numeros repetidos.
    int lista3[3] = {4, 4, 1};

    ordenar3(lista3);

    assert(lista3[0] == 1);
    assert(lista3[1] == 4);
    assert(lista3[2] == 4);

    cout << "Todas las pruebas correctas." << endl;

} // probarOrdenar3()

int main() {

    // Ejecutar las pruebas automaticas.
    probarOrdenar3();

    return 0;

} // main()
