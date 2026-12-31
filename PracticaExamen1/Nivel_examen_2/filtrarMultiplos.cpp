/*
Pregunta 4 — filtrarMultiplos() (3 puntos)
Diseña una función que reciba una lista de números enteros y un número natural b, distinto de cero, y genere otra lista que contenga únicamente los elementos de la lista original que sean múltiplos de b, manteniendo su orden.
La función debe devolver la cantidad de elementos almacenados en la nueva lista.
Es obligatorio utilizar la función auxiliar esMultiplo() del ejercicio 1.
Implementa la función en C++ utilizando punteros y escribe una prueba automática.
*/

// --------------------------------------------------
// Diseno
// Lista <Z>, b:N -> filtrarMultiplos -> Lista <Z>, N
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

unsigned int filtrarMultiplos(const int* lista, unsigned int cuantos, int b, int* listaFiltrada){
    unsigned int contador = 0;

    for(unsigned int i = 0; i < cuantos; i++){
        if(esMultiplo(lista[i], b)){
            listaFiltrada[contador] = lista[i];
            contador++;
        } // if
    } // for

    return contador;
} // filtrarMultiplos()

// --------------------------------------------------
// Prueba automatica
// --------------------------------------------------

void probarFiltrarMultiplos() {
    int lista1[] = {3 ,8, 6, 12, 5, 9};
    int listaFiltrada1[6];
    
    unsigned int cantidad1 = filtrarMultiplos(lista1, 6, 3, listaFiltrada1);
    assert(cantidad1 == 4);
    assert(listaFiltrada1[0] == 3);
    assert(listaFiltrada1[1] == 6);
    assert(listaFiltrada1[2] == 12);
    assert(listaFiltrada1[3] == 9);

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarFiltrarMultiplos()

int main() {
    probarFiltrarMultiplos();
    return 0;
}