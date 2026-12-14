/*
Autor: Latif Tufekci
Asignatura: Programacion 1
Practica: Practica 2
Archivo: SumatorioPares.cpp
Descripcion: Este programa implementa dos versiones de la función sumatorioPares(). que calcula la suma de los numeros naturales pares menores o iguales que n
 */

/* Diseño 

Version 1 - con condicion
Datos de entrada: n:N
Datos de salida: N

res <- 0
1 - i -> n
    si i es par
        res <- res + i

Devolver res
==========================
Version 2 - sin condicion dentro del bucle

Datos de entrada: n:N
Datos de salida: N

res <- 0
2 - i, +2 -> n
    res <- res + i

Devolver res
*/

#include <iostream>
using namespace std;

/* Version 1 - con condicion */
int sumatorioParesCondicion(int n) {
    int res = 0;

    // Recorrer todos los numeros desde 1 hasta n
    for (int i = 1; i <= n; i++) {
        // Comprobar si el numero es par
        if (i % 2 == 0) {
            res += i;
        }
    }
    return res;
}

/* Version 2 - sin condicion dentro del bucle */
int sumatorioParesSinCondicion(int n) {
    int res = 0;

    for (int i = 2; i <= n; i +=2) {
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
    cout << "Resultado con condicion: " << sumatorioParesCondicion(n) << endl;
    cout << "Resultado sin condicion: " << sumatorioParesSinCondicion(n) << endl;

    return 0;
}