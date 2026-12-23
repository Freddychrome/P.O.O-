#include <iostream>
using namespace std;

int main() {
    int numero, cantidad = 0;
    cout << "Ingrese un numero entero: ";
    cin >> numero;
    if (numero < 0) {
        numero = -numero;
    }
    if (numero == 0) {
        cantidad = 1;
    }
    while (numero > 0) {
        numero = numero / 10;
        cantidad++;
    }
    cout << "Cantidad de digitos: " << cantidad << endl;
    return 0;
}
