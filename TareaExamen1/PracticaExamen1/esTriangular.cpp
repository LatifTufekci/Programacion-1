/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 1
Decripcion: Diseña una función que reciba un número natural y devuelva verdadero si es un número triangular
*/

// ------------------------------------------------------------
// Diseño:
// n:N --> esTriangular() --> B
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
using namespace std;

bool esTriangular(unsigned int n) {
    // Generar los numeros triangulares hasta alcanzar o superar n.
    unsigned long long suma = 0;
    unsigned int siguiente = 1;
    while (suma < n) {
        suma += siguiente;
        siguiente++;
    } // while
    // Comprobar si n pertenece a la sucesion.
    return suma == n;
} // esTriangular()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

void probarEsTriangular() {
    // Numeros triangulares: 0, 1, 3, 6, 10, 15, 21...
    assert(esTriangular(0) == true);
    assert(esTriangular(1) == true);
    assert(esTriangular(6) == true);
    assert(esTriangular(8) == false);
    assert(esTriangular(15) == true);
}

int main() {
    probarEsTriangular();
    cout << "Prueba superada" << endl;
    return 0;
}