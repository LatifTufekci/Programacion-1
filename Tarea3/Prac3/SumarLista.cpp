/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 3
Decripcion: Diseña1 una función sumarLista() que reciba una lista de números enteros y devuelva su suma.
*/

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Diseño:
// Lista<Z> --> sumarLista() --> Z
// ------------------------------------------------------------

// ------------------------------------------------------------
// Algoritmo sumarLista()
/*  
    Datos de entrada: lista : Lista<Z>
    Datos de salida: Z

    suma <- 0

    0 ---- i ----> longitud(lista)-1

        suma <- suma + lista[i]

    devolver suma
*/
// ------------------------------------------------------------

int sumarLista(const int * p, const unsigned int cuantos) {

    // Inicializar la suma.
    int suma = 0;

    // Recorrer todas las casillas utilizadas de la lista.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Acumular el valor de la casilla actual.
        suma = suma + p[i];

    } // for

    // Devolver la suma total.
    return suma;

} // sumarLista()

int main() {

    int lista[] = {4, 7, -2, 5, 1};
    unsigned int cuantos = 5;

    cout << "La suma de la lista es: "
        << sumarLista(&lista[0], cuantos)
        << endl;

    return 0;

} // main()