#include <iostream>
using namespace std;

int main() {
    int a, b, x, y, resto, mcd, mcm;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    x = a;
    y = b;
    while (y != 0) {
        resto = x % y;
        x = y;
        y = resto;
    }
    mcd = x;
    mcm = (a * b) / mcd;
    cout << "MCD: " << mcd << endl;
    cout << "MCM: " << mcm << endl;
    return 0;
}
