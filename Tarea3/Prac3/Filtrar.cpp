/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 3
Decripcion: Diseña, escribe su algoritmo e implementa una función llamada filtrar() que, 
dada una lista de números reales, devuelva otra lista sólo con los valores positivos de la primera lista.
*/

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Diseño:
// Lista<R> --> filtrar() --> Lista<R>
// ------------------------------------------------------------

// ------------------------------------------------------------
// Algoritmo filtrar()
/*
    Datos de entrada: lista : Lista<R>
    Datos de salida: listaPositivos : Lista<R>

    0 ---- i ----> longitud(lista)-1

        si lista[i] > 0
            listaPositivos[cuantosPositivos] <- lista[i]
            cuantosPositivos <- cuantosPositivos + 1

    devolver listaPositivos
*/
// ------------------------------------------------------------
unsigned int filtrar(const double * p, const unsigned int cuantos, double * positivos) {

    // Inicializar la cantidad de valores positivos guardados.
    unsigned int cuantosPositivos = 0;

    // Recorrer todas las casillas utilizadas de la lista original.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Comprobar si el valor actual es positivo.
        if (p[i] > 0) {

            // Guardar el valor positivo en la lista resultado.
            positivos[cuantosPositivos] = p[i];

            // Actualizar la cantidad de valores guardados.
            cuantosPositivos++;

        } // if

    } // for

    return cuantosPositivos;

} // filtrar()

void mostrarLista(const double * p, const unsigned int cuantos) {

    for (unsigned int i = 0; i < cuantos; i++) {
        cout << p[i] << " ";
    } // for

    cout << endl;

} // mostrarLista()

int main() {

    double lista[] = {-2.5, 3.0, 0.0, 7.2, -1.1, 4.8};
    unsigned int cuantos = 6;

    double positivos[6];

    unsigned int usados = filtrar(&lista[0], cuantos, &positivos[0]);

    cout << "Lista filtrada (solo positivos): ";
    mostrarLista(&positivos[0], usados);

    return 0;

} // main()