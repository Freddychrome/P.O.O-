#include <iostream>
using namespace std;

int main() {
    int n, divisor = 2;
    cout << "Ingrese un numero mayor que 1: ";
    cin >> n;
    cout << "Factores primos: ";
    while (n > 1) {
        if (n % divisor == 0) {
            cout << divisor << " ";
            n = n / divisor;
        } else {
            divisor++;
        }
    }
    cout << endl;
    return 0;
}
