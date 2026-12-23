#include <iostream>
using namespace std;

int main() {
    float importe, descuento, total;
    cout << "Ingrese el importe de la compra: ";
    cin >> importe;
    if (importe >= 500) {
        descuento = importe * 0.15;
    } else if (importe >= 200) {
        descuento = importe * 0.10;
    } else if (importe >= 100) {
        descuento = importe * 0.05;
    } else {
        descuento = 0;
    }
    total = importe - descuento;
    cout << "Descuento: " << descuento << endl;
    cout << "Total a pagar: " << total << endl;
    return 0;
}
