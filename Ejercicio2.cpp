#include "Ejercicio2.h"
#include <iostream>
using namespace std;

int suma(int a, int b) {
    return a + b;
}

int resta(int a, int b) {
    return a - b;
}

int multiplica(int a, int b) {
    return a * b;
}

double divide(int a, int b) {
    if (b == 0) {
        cout << "Error: no se puede dividir entre 0" << endl;
        return 0;
    }
    return static_cast<double>(a) / b;
}

void MainEjercicio2() {
    int x = 20, y = 5;

    cout << "Operaciones básicas con C++" << endl;
    cout << "Suma: " << suma(x, y) << endl;
    cout << "Resta: " << resta(x, y) << endl;
    cout << "Multiplicación: " << multiplica(x, y) << endl;
    cout << "División: " << divide(x, y) << endl;
}
