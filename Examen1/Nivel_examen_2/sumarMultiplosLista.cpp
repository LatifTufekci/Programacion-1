/*
Pregunta 3 — sumarMultiplosLista() (2,5 puntos)
Diseña una función que reciba una lista de números enteros y un número natural b, distinto de cero, y devuelva la suma de todos los elementos de la lista que sean múltiplos de b.
Es obligatorio utilizar la función esMultiplo() del ejercicio 1.
Implementa la función en C++ utilizando punteros y escribe una prueba automática.
*/

// --------------------------------------------------
// Diseno
// lista <Z>, b:N -> sumarMultiplosLista -> Z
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

int sumarMultiplosLista(const int* lista, unsigned int cuantos, int b){
    int suma = 0;

    for(unsigned int i = 0; i < cuantos; i++){
        if(esMultiplo(lista[i], b)){
            suma += lista[i];
        } // if
    } // for

    return suma;
} // sumarMultiplosLista()

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarSumarMultiplosLista() {
    int lista1[] = {1, 2, 3, 4, 5, 6};
    assert(sumarMultiplosLista(lista1, 6, 2) == 12);

    int lista2[] = {10, 15, 20, 25, 30};
    assert(sumarMultiplosLista(lista2, 5, 5) == 100);

    int lista3[] = {7, 14, 21, 28};
    assert(sumarMultiplosLista(lista3, 4, 7) == 70);
    
    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarSumarMultiplosLista()

int main(){
    probarSumarMultiplosLista();
    return 0;
} // main