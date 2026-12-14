/*
Autor: Latif Tufekci
Asignatura: Programacion 1
Practica: Practica 2
Archivo: PorTres.cpp
Descripcion: Implementa una funcion que recibe un numero real y devuelve su valor multiplicado por tres..
 */

/* Diseño

Datos de entrada: a:R
Datos de salida: R

Devolver a * 3

*/
#include <iostream>
using namespace std;

//
double PorTres(double numero) {
    return numero * 3;
}

int main() {
    double numero;
    
    // Leer un numero real introducido por el usuario
    cout << "Introduce un numero real: ";
    cin >> numero;

    // Llamar a porTres y mostrar el resultado
    cout << "Resultado: " << PorTres(numero) << endl;

    return 0;
}