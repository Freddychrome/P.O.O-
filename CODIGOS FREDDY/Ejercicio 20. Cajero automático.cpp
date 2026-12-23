#include <iostream>
using namespace std;

int main() {
    float saldo = 1000, monto;
    cout << "Saldo disponible: " << saldo << endl;
    cout << "Ingrese el monto a retirar: ";
    cin >> monto;
    if (monto <= 0) {
        cout << "El monto debe ser mayor que cero" << endl;
    } else if (monto > saldo) {
        cout << "Saldo insuficiente" << endl;
    } else {
        saldo = saldo - monto;
        cout << "Retiro exitoso. Nuevo saldo: " << saldo << endl;
    }
    return 0;
}
