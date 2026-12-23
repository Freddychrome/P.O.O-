#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese el valor inicial: ";
    cin >> a;
    cout << "Ingrese el valor final: ";
    cin >> b;
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
