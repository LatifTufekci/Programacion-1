/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 3
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada contiene() que, 
dada una lista de números enteros y un entero n, devuelva verdadero si la lista contiene a n.
*/

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Diseño:
// Lista<Z>, Z --> contiene() --> B
// ------------------------------------------------------------

// ------------------------------------------------------------
// Algoritmo contiene()
/*
    Datos de entrada: lista : Lista<Z>, n : Z
    Datos de salida: B

    0 ---- i ----> longitud(lista)-1

        si lista[i] = n
            devolver verdadero

    devolver falso
*/
// ------------------------------------------------------------

bool contiene(const int * p, const unsigned int cuantos, const int n) {

    // Recorrer todas las casillas utilizadas de la lista.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Comprobar si el valor actual coincide con n.
        if (p[i] == n) {

            // Devolver verdadero si se encuentra n.
            return true;

        } // if

    } // for

    // Devolver falso si n no aparece en la lista.
    return false;

} // contiene()

int main() {

    int lista[] = {10, 4, 7, 2, 9};
    unsigned int cuantos = 5;

    cout << "La lista contiene 7: "
        << contiene(&lista[0], cuantos, 7)
        << endl;

    cout << "La lista contiene 3: "
        << contiene(&lista[0], cuantos, 3)
        << endl;

    return 0;

} // main()