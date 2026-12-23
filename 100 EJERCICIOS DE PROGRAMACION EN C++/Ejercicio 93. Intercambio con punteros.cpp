#include <iostream>
using namespace std;

void intercambiar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int x, y;
    cout << "Ingrese dos numeros: ";
    cin >> x >> y;
    intercambiar(&x, &y);
    cout << "Despues del intercambio: x = " << x << ", y = " << y << endl;
    return 0;
}
