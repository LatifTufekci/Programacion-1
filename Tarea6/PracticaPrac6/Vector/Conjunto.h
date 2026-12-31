
#ifndef CONJUNTO_YA_INCLUIDO
#define CONJUNTO_YA_INCLUIDO

#include <iostream>
#include <vector>

class Conjunto {

private:

    std::vector<double> elementos;

public:

    Conjunto();

    unsigned int talla() const;

    void vaciar();

    bool contiene(double valor) const;

    void anyadir(double valor);

    void eliminar(double valor);

    Conjunto unir(const Conjunto& otro) const;

}; // class

#endif
