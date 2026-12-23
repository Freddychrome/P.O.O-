#include <iostream>
using namespace std;

int main() {
    int numero, ultimo;
    cout << "Ingrese un numero entero: ";
    cin >> numero;
    if (numero < 0) {
        numero = -numero;
    }
    ultimo = numero % 10;
    cout << "El ultimo digito es: " << ultimo << endl;
    return 0;
}
