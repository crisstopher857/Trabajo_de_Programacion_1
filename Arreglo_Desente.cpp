#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Ingrese un numero positivo: ";
    cin >> n;

    if (n <= 0) {
        cout << "Debe ser un numero positivo." << endl;
        return 0;
    }

    int* arreglo = new int[n];

    for (int i = 0; i < n; i++) {
        arreglo[i] = n - i;
    }

    cout << "Arreglo descendente: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    delete[] arreglo;

    return 0;
}