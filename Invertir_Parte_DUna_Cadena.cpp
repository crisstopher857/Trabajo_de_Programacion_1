#include <iostream>
#include <string>
#include <limits>

using namespace std;

int main() {
    string texto;
    int a, b;

    cout << "Ingrese una cadena: ";
    getline(cin, texto);

    cout << "Indice inicial: ";
    cin >> a;

    cout << "Indice final: ";
    cin >> b;

    int longitud = texto.length();

    if (a < 0) a = 0;
    if (b >= longitud) b = longitud - 1;

    while (a < b) {
        char temp = texto[a];
        texto[a] = texto[b];
        texto[b] = temp;
        a++;
        b--;
    }

    cout << "Resultado: " << texto << endl;

    return 0;
}