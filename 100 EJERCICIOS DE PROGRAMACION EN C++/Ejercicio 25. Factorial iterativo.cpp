#include <iostream>
using namespace std;

int main() {
    int n;
    long long factorial = 1;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n < 0) {
        cout << "No existe factorial de un numero negativo" << endl;
    } else {
        for (int i = 1; i <= n; i++) {
            factorial = factorial * i;
        }
        cout << n << "! = " << factorial << endl;
    }
    return 0;
}
