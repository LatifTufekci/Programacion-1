/*
Pregunta 1 — esMultiplo() (2 puntos)
Diseña una función que reciba dos números naturales a y b, siendo b distinto de cero, y devuelva verdadero si a es múltiplo de b, y falso en caso contrario.
Implementa la función en C++ y escribe una prueba automática
*/


// --------------------------------------------------
// Diseno
// a:N, b:N -> esMultiplo -> Bool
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

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarEsMultiplo() {
    assert(esMultiplo(12, 3) == true);
    assert(esMultiplo(15, 4) == false);
    assert(esMultiplo(0 , 5) == true);
    assert(esMultiplo(7, 7) == true);

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarEsMultiplo()

int main() {
    probarEsMultiplo();
    return 0;
} // main