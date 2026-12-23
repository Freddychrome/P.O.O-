#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n, cantidad = 0;
    cout << "Ingrese N: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (esPrimo(i)) {
            cantidad++;
        }
    }
    cout << "Hay " << cantidad << " numeros primos entre 1 y " << n << endl;
    return 0;
}
