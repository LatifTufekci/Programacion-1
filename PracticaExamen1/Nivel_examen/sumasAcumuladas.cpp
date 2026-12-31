/*
Pregunta 4 — sumasAcumuladas() (2 puntos)
Diseña una función que reciba una lista de números enteros y devuelva otra lista donde cada casilla contenga la suma de los elementos de la lista original desde la primera posición hasta esa casilla.
*/


// --------------------------------------------------
// Diseno
// Lista <Z> -> sumasAcumuladas() -> Lista <Z>
// --------------------------------------------------

// --------------------------------------------------
// Implementacion
// --------------------------------------------------

#include <iostream>
#include <cassert>
using namespace std;

void sumasAcumuladas(const int* lista, unsigned int cuantos, int* resultado) {
    int suma = 0;
    for(unsigned int i = 0; i < cuantos; i++){
        suma += lista[i];
        resultado[i] = suma;
    } // for
} // sumasAcumuladas

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarSumasAcumuladas() {
    int lista[] = {2, 5, -1, 4};
    int resultado[4];

    sumasAcumuladas(lista, 4, resultado);

    assert(resultado[0] == 2);
    assert(resultado[1] == 7);
    assert(resultado[2] == 6);
    assert(resultado[3] == 10);

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarSumasAcumuladas()

int main() {
    probarSumasAcumuladas();
    return 0;
} // main()