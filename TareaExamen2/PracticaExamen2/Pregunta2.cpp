/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 2
Decripcion: Diseña una función llamada filtrarPares() que reciba una lista de enteros y devuelva únicamente los números pares.
Implementa la función en C/C++. Escribe una prueba automática para la función.
*/

// ------------------------------------------------------------
// Diseño: Lista<Z> --> filtrarPares() --> Lista<Z>
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>

unsigned int filtrarPares(const int* lista, unsigned int cuantos, int* resultado) {
    // Inicializar la cantidad de elementos guardados.
    unsigned int contador = 0;
    // Recorrer la lista original.
    for (unsigned int i = 0; i < cuantos; i++) {
        // Guardar solamente los números pares.
        if (lista[i] % 2 == 0) {
            resultado[contador] = lista[i];
            contador++;
        } // if
    } // for
    // Devolver la longitud utilizada del array de salida.
    return contador;
} // filtrarPares()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

int main() {
    int lista[] = {3, -4, 0, 7, 8, 2};
    int resultado[6];
    unsigned int n = filtrarPares(lista, 6, resultado);
    assert(n == 4);
    assert(resultado[0] == -4);
    assert(resultado[1] == 0);
    assert(resultado[2] == 8);
    assert(resultado[3] == 2);
    int impares[] = {1, -3, 5};
    assert(filtrarPares(impares, 3, resultado) == 0);
    std::cout << "Pruebas correctas\n";
} // main()