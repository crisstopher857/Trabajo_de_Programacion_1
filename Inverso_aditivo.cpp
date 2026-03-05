#include <iostream>

using namespace std;

int main() {
    int cantidad;

    cout << "Cuantos numeros desea ingresar? ";
    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "Cantidad invalida." << endl;
        return 0;
    }

    int* numeros = new int[cantidad];
    int* inversos = new int[cantidad];

    for (int i = 0; i < cantidad; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    for (int i = 0; i < cantidad; i++) {
        inversos[i] = -numeros[i];
    }

    cout << "Arreglo inverso aditivo: ";
    for (int i = 0; i < cantidad; i++) {
        cout << inversos[i] << " ";
    }

    delete[] numeros;
    delete[] inversos;

    return 0;
}