/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 2
Archivo: EsPositivo.cpp
Decripcion: Implementa una funcion esPositivo() que recibe un numero entero y devuelve verdadero si es mayor o igual a cero, y falso en caso contrario. 
*/

/* Diseño

Datos de entrada: a:Z
Datos de salida: B

si a >= 0
    devolver verdadero
si no
    devolver falso
*/

#include <iostream>
using namespace std;

bool esPositivo(int numero) {
    // Comprobar si el numero es mayor o igual a cero

    if (numero >= 0) {
        return true;
    } 
    else {
        return false;
    }
}

int main() {
    int numero;

    // Leer un numero entero introducido por el usuario
    cout << "Introduce un numero entero: ";
    cin >> numero;

    // Mostrar el resultado de la funcion
    if (esPositivo(numero)){
        cout << "El numero es positivo." << endl;
    } 
    else {
        cout << "El numero no es positivo." << endl;
    }

    return 0;
}