#include <iostream>
using namespace std;

int main() {
    int n, copia, cantidad = 0, suma = 0;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n < 0) {
        cout << n << " no es un numero de Armstrong" << endl;
        return 0;
    }
    copia = n;
    do {
        cantidad++;
        copia = copia / 10;
    } while (copia > 0);
    copia = n;
    do {
        int digito = copia % 10;
        int potencia = 1;
        for (int i = 0; i < cantidad; i++) {
            potencia = potencia * digito;
        }
        suma = suma + potencia;
        copia = copia / 10;
    } while (copia > 0);
    if (suma == n) {
        cout << n << " es un numero de Armstrong" << endl;
    } else {
        cout << n << " no es un numero de Armstrong" << endl;
    }
    return 0;
}
