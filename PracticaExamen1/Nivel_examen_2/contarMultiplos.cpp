/*
Pregunta 2 — contarMultiplos() (2,5 puntos)
Diseña una función que reciba dos números naturales n y b, siendo b distinto de cero, y devuelva cuántos números comprendidos entre 1 y n, ambos inclusive, son múltiplos de b.
Para resolver este ejercicio, es obligatorio utilizar la función esMultiplo() del ejercicio anterior.
Implementa la función en C++ y escribe una prueba automática.
*/

// --------------------------------------------------
// Diseno
// n:N, b:N -> contarMultiplos -> N
// --------------------------------------------------

// --------------------------------------------------
// Implementacion
// --------------------------------------------------
#include <iostream>
#include <cassert>
using namespace std;

bool esMultiplo(int a, int b){
    if(b == 0) {
        return false;
    } // if
    else if(a % b == 0) {
        return true;
    } //else if
    else {
        return false;
    } //else
} // esMultiplo()

int contarMultiplos(int n, int b){
    int contador = 0;

    for(int i = 1; i <= n; i++){
        if(esMultiplo(i, b)){
            contador++;
        } // if
    } // for
    return contador;
} // contarMultiplos()

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarContarMultiplos() {
    assert(contarMultiplos(15, 4) == 3);
    assert(contarMultiplos(10, 3) == 3);
    assert(contarMultiplos(5, 8) == 0);

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarContarMultiplos()

int main() {
    probarContarMultiplos();
    return 0;
} // main