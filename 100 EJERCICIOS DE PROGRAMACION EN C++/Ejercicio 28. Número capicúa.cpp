#include <iostream>
using namespace std;

int main() {
    int numero, copia, invertido = 0;
    cout << "Ingrese un numero entero positivo: ";
    cin >> numero;
    copia = numero;
    while (copia > 0) {
        invertido = invertido * 10 + copia % 10;
        copia = copia / 10;
    }
    if (numero == invertido) {
        cout << "El numero es capicua" << endl;
    } else {
        cout << "El numero no es capicua" << endl;
    }
    return 0;
}
