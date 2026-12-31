/*
Pregunta 1 — esMultiploEnRango() (2,5 puntos)
Diseña una función que reciba tres números enteros a, b y n y devuelva verdadero si n está comprendido entre a y b, ambos inclusive, y además es múltiplo de 3.
Se supone que a ≤ b.
Implementa la función en C++ y escribe una prueba automática.
*/

// --------------------------------------------------
// Diseno
// a:Z, b:Z, n:Z -> esMultiploEnRango -> Bool
// --------------------------------------------------

// --------------------------------------------------
// Implementacion
// --------------------------------------------------

#include <iostream>
#include <cassert>
using namespace std;

bool esMultiploEnRango(int a, int b, int n) {
    if(n >= a && n <= b && n % 3 == 0) {
        return true;
    } // if
    else {
        return false;
    } // else
} // esMultiploEnRango

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarEsMultiploEnRango() {
    assert(esMultiploEnRango(2, 10, 6) == true);
    assert(esMultiploEnRango(2, 10, 7) == false);
    assert(esMultiploEnRango(5, 15, 18) == false);
    assert(esMultiploEnRango(-5, 5, -3) == true);

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarEsMultiploEnRango()

int main() {
    probarEsMultiploEnRango();
    return 0;
} // main()