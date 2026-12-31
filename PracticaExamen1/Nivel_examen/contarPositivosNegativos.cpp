/*
Pregunta 3 — contarPositivosNegativos() (3 puntos)
Diseña una función que reciba una lista de números enteros y cuente, por separado, cuántos valores son positivos, cuántos son negativos y cuántos son iguales a cero.
Implementa la función usando punteros. Para devolver los resultados, utiliza un array de tres casillas.
Escribe una prueba automática.
*/

// --------------------------------------------------
// Diseno
// lista <Z> -> contarPositivosNegativos() -> Lista <N> (3 casillas)
// --------------------------------------------------

// --------------------------------------------------
// Implementacion
// --------------------------------------------------

#include <iostream>
#include <cassert>
using namespace std;

void contarPositivosNegativos(const int* lista, unsigned int cuantos, int* resultado) {
    resultado[0] = 0; // positivos
    resultado[1] = 0; // negativos
    resultado[2] = 0; // ceros
    
    for(unsigned int i = 0; i < cuantos; i++) {
        if(lista[i] > 0) {
            resultado[0]++;
        } // if 
        else if(lista[i] < 0) {
            resultado[1]++;
        } // else if
        else {
            resultado[2]++;
        } // else
    } // for
} // contarPositivosNegativos

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarContarPositivosNegativos() {
    int lista[] = {4, -2, 0, 7 , -5};
    int resultado[3];

    contarPositivosNegativos(lista, 5, resultado);

    assert(resultado[0] == 2); // positivos
    assert(resultado[1] == 2); // negativos
    assert(resultado[2] == 1); // ceros

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarContarPositivosNegativos()

int main() {
    probarContarPositivosNegativos();
    return 0;
} // main()