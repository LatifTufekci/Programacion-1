
#include "Conjunto.h"
#include <algorithm>

using namespace std;

// Diseño:
// --> constructor()

Conjunto::Conjunto() {

    // El vector se crea vacio automaticamente.

} // Conjunto()


// Diseño:
// --> talla() --> N

unsigned int Conjunto::talla() const {

    return elementos.size();

} // talla()


// Diseño:
// --> vaciar()

void Conjunto::vaciar() {

    elementos.clear();

} // vaciar()
