/*
 * Autor: Latif Tufekci
 * Asignatura: Programación 1
 * Práctica: Práctica 2
 * Archivo: EsPrimo.cpp
 *
 * Descripción: Este programa implementa la funcion esPrimo(), que recibe un numero natural y devuelve verdadero si el numero es primo, y falso en caso contrario.
 */

/* Diseño

Datos de entrada: n:N
Datos de salida: B

si n < 2
    devolver falso

i <- 2
mientras i < n
    si n % i == 0
        devolver falso
    
    i <- i + 1

Devolver verdadero
 */

#include <iostream>
using namespace std;

bool esPrimo(int n) {
    // Comprobar los casos que no pueden ser primos
    if(n < 2) {
        return false;
    }

    // Buscar dvisores entre 2 y n - 1
    for(int i = 2; i < n; i++) {
        // Si n es divisible por i, no es primo
        if (n % i == 0) {
            return false;
        }
    }
    // Si no se ha encontrado ningun divisor, es primo.
    return true;
}

int main() {
    int n;

    cout << "Introduce un numero natural: ";
    cin >> n;

    if(esPrimo(n)) {
        cout << n << " es primo" << endl;
    }
    else {
        cout << n << " no es primo" << endl;
    }

    return 0;
}