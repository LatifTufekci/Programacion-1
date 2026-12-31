/*
Pregunta 2 — contarPrimos() (2,5 puntos)
Diseña una función que reciba un número natural n y devuelva cuántos números primos existen entre 1 y n, ambos inclusive.
Utiliza obligatoriamente una función auxiliar esPrimo().
Implementa ambas funciones en C++ y escribe una prueba automática.
*/

// --------------------------------------------------
// Diseno
// n:N -> esPrimo() -> Bool
// n:N -> contarPrimos() -> N
// --------------------------------------------------

// --------------------------------------------------
// Implementacion
// --------------------------------------------------

#include <iostream>
#include <cassert>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) {
        return false;
    } // if
    for (int i = 2; i <= n / i ; i++){
        if(n % i == 0) {
            return false;
        } // if
    } // for

    return true;
} // esPrimo

int contarPrimos(int n) {
    int contador = 0;
    for (int i = 2; i <= n; i++){
        if(esPrimo(i)){
            contador++;
        } //if
    } // for

    return contador;
}// contarPrimos

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarContarPrimos() {
    assert(contarPrimos(1) == 0);
    assert(contarPrimos(2) == 1);
    assert(contarPrimos(10) == 4);
    assert(contarPrimos(20) == 8);
    
    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarContarPrimos()

int main() {
    probarContarPrimos();
    return 0;
} // main()