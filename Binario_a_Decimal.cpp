#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main()
{
	string binario;
	int decimal = 0;

	cout << "ingrese un numero binario: ";
	cin >> binario;

	int longitud = binario.length();

		for (int i = 0; i < longitud; i++) {
			if (binario[i] == '1') {
				decimal += pow(2, longitud - 1 - i);
			}
			else if (binario[i] != '0') {
				cout << "numero Binario invalido " << endl;
				return 0;

			}
		}

	cout << "el numero decimal es: " << decimal << endl;

	return 0;

}
