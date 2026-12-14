/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 1
Decripcion: Diseña una función que sume los números triangulares comprendidos entre dos números naturales dados.
*/

// ------------------------------------------------------------
// Diseño:
// a:N, b:N --> sumarTriangulares() --> N
// Precondicion: a <= b.
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
using namespace std;

// ------------------------------------------------------------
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

unsigned long long sumarTriangulares(unsigned int a, unsigned int b) {
    // Inicializar el acumulador.
    unsigned long long suma = 0;
    // Recorrer el intervalo y utilizar la funcion auxiliar.
    for (unsigned int i = a; i <= b; i++) {
        if (esTriangular(i)) {
            suma += i;
        } // if
        if (i == b) break; // Evitar desbordamiento del indice.
    } // for
    return suma;
} // sumarTriangulares()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

void probarSumarTriangulares() {
    assert(sumarTriangulares(1, 10) == 20); // 1+3+6+10
    assert(sumarTriangulares(4, 9) == 6);
    assert(sumarTriangulares(7, 9) == 0);
} // probarSumarTriangulares()

int main() {
    probarSumarTriangulares();
    cout << "Prueba superada" << endl;
    return 0;
} // main()