/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica Examen 1
Decripcion: Diseña una función que reciba una lista de calificaciones y devuelva la cantidad de aprobados.
*/

// ------------------------------------------------------------
// Diseño:
// Lista<R> --> contarAprobados() --> N
// Precondicion: Se considera aprobado cuando la calificacion es >= 5.
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <cassert>
#include <iostream>
using namespace std;

unsigned int contarAprobados(const double* notas, unsigned int cuantos) {
    unsigned int contador = 0;
    // Examinar todas las calificaciones.
    for (unsigned int i = 0; i < cuantos; i++) {
        if (notas[i] >= 5.0) {
            contador++;
        } // if
    } // for
    return contador;
} // contarAprobados()

// ------------------------------------------------------------
// Prueba automática
// ------------------------------------------------------------

void probarContarAprobados() {
    double notas1[] = {3.5, 5.0, 8.2, 4.9, 10.0};
    assert(contarAprobados(notas1, 5) == 3);
    assert(contarAprobados(nullptr, 0) == 0);
} // probarContarAprobados()

int main() {
    probarContarAprobados();
    cout << "Prueba superada" << endl;
    return 0;
} // main()