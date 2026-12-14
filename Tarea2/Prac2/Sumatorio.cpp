/*
Autor: Latif Tufekci
Asignatura: Programacion 1
Practica: Practica 2
Archivo: Sumatorio.cpp
Descripcion: Este programa implementa dos versiones de la función sumatorio(). La primera utiliza una fórmula matemática y la segunda utiliza un bucle para calcular la suma desde 1 hasta n.
 */

/* Diseño 
Version 1 - formula

Datos de entrada: n:N
Datos de salida: N

Devolver n*(n+1)/2
==========================
Version 2 - bucle

Datos de entrada: n:N
Datos de salida: N

res <- 0
1 - i -> n
    res <- res + i

Devolver res
*/

#include <iostream>
using namespace std;

/* Funcion sumatorio con formula */
int sumatorioFormula(int n) {
    // Calcular el sumatorio 
    return n * (n + 1) / 2;
}

/* Funcion sumatorio con bucle */

int sumatorioBucle(int n) {
    // inicializar el resultado
    int res = 0;

    // Sumar todos los numeros desde 1 hasta n
    for (int i = 1; i <= n; i++) {
        res += i;
    }

    return res;
}

int main() {
    int n;

    // Leer un numero natural introducido por el usuario
    cout << "Introduce un numero natural: ";
    cin >> n;

    // Mostrar el res de las dos versiones
    cout << " Resultado con formula: " << sumatorioFormula(n) << endl;

    cout << " Resultado con bucle: " << sumatorioBucle(n) << endl;

    return 0;
}