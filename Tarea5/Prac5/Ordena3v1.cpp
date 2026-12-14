/*
Autor: Latif Tufekci
Asignatura: Programacion 1 
Practica: Practica 5
Decripcion: Diseña una función que sirva para ordenar 3 números enteros. 
Implementa esta función en C asumiendo que los 3 números no están guardados de forma consecutiva en un array de C.
*/

// ------------------------------------------------------------
// Diseño
// Z, Z, Z, --> Ordenar3() --> Z, Z, Z
// Ordena tres numeros enteros de menor a mayor.
// ------------------------------------------------------------

// ------------------------------------------------------------
// Implementacion
// ------------------------------------------------------------

#include <iostream>
#include <cassert>
using namespace std;

void Ordenar3(int* a, int* b, int* c) {
    // Intercambiar a y b si estan desordenados.
    if (*a > *b) {
        int aux = *a;
        *a = *b;
        *b = aux;
    } //if

    // Intercambiar a y c si estan desordenados.
    if (*a > *c) {
        int aux = *a;
        *a = *c;
        *c = aux;
    } //if

    // Intercambiar b y c si estan desordenados.
    if (*b > *c) {
        int aux = *b;
        *b = *c;
        *c = aux;
    } // if
} // Ordenar3()

// ------------------------------------------------------------
// Prueba automatica
// ------------------------------------------------------------

void probarOrdenar3() {
    // Primero prueba: numeros desordenados.
    int a = 8;
    int b = 2;
    int c = 5;

    Ordenar3(&a, &b, &c);

    assert(a==2);
    assert(b==5);
    assert(c==8);

    // Segunda prueba: numeros negativos

    int x = -1;
    int y = -7;
    int z = 3;

    Ordenar3(&x, &y, &z);

    assert(x==-7);
    assert(y==-1);
    assert(z==3);

    // Tercera prueba: numeros iguales

    int n1 = 4;
    int n2 = 4;
    int n3 = 1;

    Ordenar3(&n1, &n2, &n3);

    assert(n1==1);
    assert(n2==4);
    assert(n3==4);

    cout << "Todas las pruebas pasaron correctamente." << endl;
} // probarOrdenar3()

int main() {
    probarOrdenar3();
    return 0;
} // main()