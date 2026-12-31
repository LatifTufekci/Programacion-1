// ---------------------------------------------------
// Conjunto.cpp
// g++ -c Conjunto.cpp
// ---------------------------------------------------
#include "Conjunto.h"
// ---------------------------------------------------
// ---------------------------------------------------
Conjunto::Conjunto()
{
// completar
cuantos = 0;
} // ()

// ---------------------------------------------------
// ---------------------------------------------------

// Diseno: --> talla() --> N
unsigned int Conjunto::talla() const {
// corregir
return cuantos;
} // ()

// Diseno: --> vaciar()
void Conjunto::vaciar() {
    // Eliminar todos los elementos.
    cuantos = 0;
}// vaciar()

// Diseno: R --> donde() --> Z
int Conjunto::donde(double valor) const {
    // Recorrer los elementos
    for (unsigned int i = 0; i < cuantos; i++) {
        if (elementos[i] == valor) {
            return i;
        } // if
    } // for

    // El elemento no existe
    return -1; 
} // donde()

// Diseno: R --> contiene() --> B
bool Conjunto::contiene(double valor) const {

    // Comprobar si existe el elemento.
    return donde(valor) != -1;

}

// Diseno: R --> anyadir()
void Conjunto::anyadir(double valor) {

    if(!contiene(valor) && cuantos < 100) {
        elementos[cuantos] = valor;
        cuantos++;
    } //if
} // anyadir()

// Diseno: R --> eliminar()
void Conjunto::eliminar(double valor) {
    int pos = donde(valor);
    if(pos != -1) {
        for (unsigned int i = pos; i < cuantos -1; i++) {
            elementos[i] = elementos[i+1];
        } // for

        cuantos--;
    } // if
} // eliminar()

// Diseno: --> unir() --> Conjunto
Conjunto Conjunto::unir(const Conjunto & otro) const{

    Conjunto resultado;

    for(unsigned int i = 0; i < cuantos; i++){
        resultado.anyadir(elementos[i]);
    } //for

    for(unsigned int i = 0; i < otro.cuantos; i++) {
        resultado.anyadir(otro.elementos[i]);
    }  // for

    return resultado;
} //unir()