#include "Ejercicio2.h"
#include <iostream>
using namespace std;

// Modificar array de booleanos: pares = false, impares = true
void modificarArray(bool arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i % 2 == 0) arr[i] = false;
        else arr[i] = true;
    }
}

// Sobrecarga: modificar array de enteros usando punteros
void modificarArray(int arr[], int size) {
    int* aux = arr; // puntero auxiliar
    for (int i = 0; i < size; i++) {
        *aux = *aux % 2; // reemplazar valor por su residuo %2
        cout << "Direccion: " << static_cast<void*>(aux)
             << " Valor: " << *aux << endl;
        aux++; // mover el puntero
    }
}

// Función principal del ejercicio 2
void MainEjercicio2() {
    // Array de 5 booleanos
    bool boolArray[5];
    modificarArray(boolArray, 5);

    cout << "Array de booleanos: ";
    for (int i = 0; i < 5; i++) {
        cout << boolArray[i] << " ";
    }
    cout << endl;

    // Array de enteros [0..9]
    int intArray[10];
    for (int i = 0; i < 10; i++) {
        intArray[i] = i;
    }

    cout << "Array de enteros despues de %2:" << endl;
    modificarArray(intArray, 10);
}
