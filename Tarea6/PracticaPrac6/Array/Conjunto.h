// ---------------------------------------------------
// Conjunto.h
// ---------------------------------------------------
#ifndef CONJUNTO_YA_INCLUIDO
#define CONJUNTO_YA_INCLUIDO
#include <iostream>
// ---------------------------------------------------
// ---------------------------------------------------
class Conjunto {
private:
// completar: declaracion de variables privadas

double elementos [100];
unsigned int cuantos;
int donde (double valor) const;

public:
Conjunto();
unsigned int talla() const;
// completar perfil del resto de método

void vaciar();

bool contiene(double valor) const;

void anyadir(double valor);

void eliminar(double valor);

Conjunto unir(const Conjunto & otro) const;
}; // class
// ---------------------------------------------------
#endif