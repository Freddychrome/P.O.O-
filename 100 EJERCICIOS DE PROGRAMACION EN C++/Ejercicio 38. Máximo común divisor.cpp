#include <iostream>
using namespace std;

int main() {
    int a, b, resto;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    while (b != 0) {
        resto = a % b;
        a = b;
        b = resto;
    }
    cout << "El MCD es: " << a << endl;
    return 0;
}
