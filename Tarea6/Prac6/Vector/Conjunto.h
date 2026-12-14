/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 6
Decripcion: 
*/

#ifndef CONJUNTO_YA_INCLUIDO
#define CONJUNTO_YA_INCLUIDO

#include <iostream>
#include <vector>

// Diseño de la clase Conjunto:
// elementos : Lista<R>

class Conjunto {

private:

    // Estado privado del conjunto.
    std::vector<double> elementos;

public:

    Conjunto();

    void vaciar();

    unsigned int talla() const;

    bool contiene(double valor) const;

    void anyadir(double valor);

    void eliminar(double valor);

    Conjunto unir(const Conjunto& otro) const;

    Conjunto interseccion(const Conjunto& otro) const;

    Conjunto diferencia(const Conjunto& otro) const;

    Conjunto diferenciaSimetrica(const Conjunto& otro) const;

}; // class

#endif
