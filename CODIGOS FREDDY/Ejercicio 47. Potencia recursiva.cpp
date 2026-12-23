#include <iostream>
using namespace std;

double potencia(double base, int exponente) {
    if (exponente == 0) {
        return 1;
    }
    if (exponente < 0) {
        return 1.0 / potencia(base, -exponente);
    }
    return base * potencia(base, exponente - 1);
}

int main() {
    double base;
    int exponente;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente: ";
    cin >> exponente;
    cout << base << " ^ " << exponente << " = " << potencia(base, exponente) << endl;
    return 0;
}
