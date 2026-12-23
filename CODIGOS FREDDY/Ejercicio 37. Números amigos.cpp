#include <iostream>
using namespace std;

int sumaDivisores(int n) {
    int suma = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            suma = suma + i;
        }
    }
    return suma;
}

int main() {
    int a, b;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    if (a != b && sumaDivisores(a) == b && sumaDivisores(b) == a) {
        cout << "Los numeros son amigos" << endl;
    } else {
        cout << "Los numeros no son amigos" << endl;
    }
    return 0;
}
