#include <iostream>
using namespace std;

int main() {
    int n;
    bool primo = true;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n < 2) {
        primo = false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            primo = false;
            break;
        }
    }
    if (primo) {
        cout << n << " es primo" << endl;
    } else {
        cout << n << " no es primo" << endl;
    }
    return 0;
}
