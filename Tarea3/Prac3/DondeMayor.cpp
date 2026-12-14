/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 3
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada dondeEstaElMayor() que, 
dada una lista de números reales, devuelva la posición (número de casilla) donde está guardado el mayor valor.
*/

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Diseño:
// Lista<R> --> dondeEstaElMayor() --> N
// Precondicion: la lista no esta vacia.
// ------------------------------------------------------------

// ------------------------------------------------------------
// Algoritmo dondeEstaElMayor()
/*
    Datos de entrada: lista : Lista<R>
    Datos de salida: N

    posMayor <- 0

    1 ---- i ----> longitud(lista)-1

        si lista[i] > lista[posMayor]
            posMayor <- i

    devolver posMayor
*/
// ------------------------------------------------------------

unsigned int dondeEstaElMayor(const double * p, const unsigned int cuantos) {

    // Suponer inicialmente que el mayor esta en la primera casilla.
    unsigned int posMayor = 0;

    // Recorrer el resto de las casillas de la lista.
    for (unsigned int i = 1; i < cuantos; i++) {

        // Comprobar si el valor actual es mayor que el mayor encontrado.
        if (p[i] > p[posMayor]) {

            // Actualizar la posicion del mayor.
            posMayor = i;

        } // if

    } // for

    return posMayor;

} // dondeEstaElMayor()

int main() {

    double lista[] = {3.5, 8.2, 1.7, 8.1, -4.0};
    unsigned int cuantos = 5;

    cout << "La posicion del mayor es: "
        << dondeEstaElMayor(&lista[0], cuantos)
        << endl;

    return 0;

} // main()