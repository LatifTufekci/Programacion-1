/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Examen_2025_2026-2
Decripcion: Diseña una función que reciba tres puntos y devuelva en qué cuadrante está su punto medio. Implementa la función en C++ y escribe una prueba automática.
*/

// ------------------------------------------------------------
// Lista<N> --> contarRepeticiones() --> Lista<N>
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>

using namespace std;

void contarRepeticiones(const int* lista, unsigned int cuantos, int* resultado) {

    // Inicializar todos los contadores a cero.
    for (unsigned int i = 0; i < 10; i++) {
        resultado[i] = 0;
    } // for

    // Recorrer la lista de entrada.
    for (unsigned int i = 0; i < cuantos; i++) {

        // Obtener el numero actual.
        int numero = lista[i];

        // Incrementar su contador.
        resultado[numero]++;

    } // for

} // contarRepeticiones()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarContarRepeticiones() {

    // Primera prueba: numeros repetidos.
    int lista1[8] = {2, 5, 2, 0, 5, 5, 9, 2};
    int res1[10];

    contarRepeticiones(lista1, 8, res1);

    assert(res1[0] == 1);
    assert(res1[1] == 0);
    assert(res1[2] == 3);
    assert(res1[3] == 0);
    assert(res1[4] == 0);
    assert(res1[5] == 3);
    assert(res1[6] == 0);
    assert(res1[7] == 0);
    assert(res1[8] == 0);
    assert(res1[9] == 1);

    // Segunda prueba: numeros sin repeticiones.
    int lista2[4] = {1, 3, 6, 8};
    int res2[10];

    contarRepeticiones(lista2, 4, res2);

    assert(res2[1] == 1);
    assert(res2[3] == 1);
    assert(res2[6] == 1);
    assert(res2[8] == 1);
    assert(res2[0] == 0);
    assert(res2[2] == 0);

    cout << "Todas las pruebas correctas." << endl;

} // probarContarRepeticiones()

int main() {

    // Ejecutar las pruebas automaticas.
    probarContarRepeticiones();

    return 0;

} // main()
