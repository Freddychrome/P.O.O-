#include <iostream>
using namespace std;

int main() {
    int numero, suma = 0;
    cout << "Ingrese un numero entero: ";
    cin >> numero;
    if (numero < 0) {
        numero = -numero;
    }
    while (numero > 0) {
        suma = suma + numero % 10;
        numero = numero / 10;
    }
    cout << "La suma de los digitos es: " << suma << endl;
    return 0;
}
