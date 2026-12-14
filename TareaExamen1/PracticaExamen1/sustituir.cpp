/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 1
Decripcion: Diseña una función que transforme una lista de enteros: sustituye los negativos por 0 y multiplica los positivos por un natural n.
*/

// ------------------------------------------------------------
// Diseño:
// Lista<Z>, n:N --> sustituir() --> Lista<Z>
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
using namespace std;

void sustituir(int* lista, unsigned int cuantos, unsigned int n) {
    // Recorrer y transformar cada elemento.
    for (unsigned int i = 0; i < cuantos; i++) {
        if (lista[i] < 0) {
            lista[i] = 0;
        } // if
        else if (lista[i] > 0) {
            lista[i] *= static_cast<int>(n);
        } // else if
        // Si el elemento es cero, se mantiene sin cambios.
    } // for
} // sustituir()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

void probarSustituir() {
    int numeros[] = {-3, 2, 0, 5, -1};
    sustituir(numeros, 5, 4);
    assert(numeros[0] == 0);
    assert(numeros[1] == 8);
    assert(numeros[2] == 0);
    assert(numeros[3] == 20);
    assert(numeros[4] == 0);
} // probarSustituir()

int main() {
    probarSustituir();
    cout << "Prueba superada" << endl;
    return 0;
} // main()