/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 2
Decripcion: Diseña una función (usando estrictamente la notificación de la asignatura) llamada esCreciente() que reciba una lista de enteros y 
devuelva verdadero si cada elemento de la lista es estrictamente mayor que el elemento anterior.
Implementa la función en C/C++. Escribe una prueba automática (usando assert ) para la función: un caso que se cumpla (verdadero) y otro que no (falso).
*/

// ------------------------------------------------------------
// Diseño: Lista<Z> --> esCreciente() --> B
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>

bool esCreciente(const int* lista, unsigned int cuantos) {
    
    for (unsigned int i = 1; i < cuantos; i++) {
        
        if (lista[i] <= lista[i-1]) {
            return false;
        } // if
    } // for
    
    return true;
} // esCreciente()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

int main() {
    int a[] = {-3, 0, 4, 8};
    int b[] = {1, 3, 3, 5};
    int c[] = {1, 4, 2};
    assert(esCreciente(a, 4) == true);
    assert(esCreciente(b, 4) == false);
    assert(esCreciente(c, 3) == false);
    assert(esCreciente(nullptr, 0) == true);
    assert(esCreciente(a, 1) == true);
    std::cout << "Pruebas correctas\n";
} // main()