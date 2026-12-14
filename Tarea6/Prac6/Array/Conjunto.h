/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 6
Decripcion: 
*/

#ifndef CONJUNTO_YA_INCLUIDO
#define CONJUNTO_YA_INCLUIDO

#include <iostream>

// Diseño de la clase Conjunto:
// elementos : Lista<R>

class Conjunto {

private:

    double elementos[10];
    unsigned int cuantos;

public:

    Conjunto();

    void vaciar();

    unsigned int talla() const;

}; // class

#endif