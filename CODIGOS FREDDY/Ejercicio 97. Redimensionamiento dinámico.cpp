#include <iostream>
using namespace std;

int main() {
    int n, nuevoTam;
    cout << "Tamano inicial: ";
    cin >> n;
    int *a = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Nuevo tamano (mayor que " << n << "): ";
    cin >> nuevoTam;
    if (nuevoTam > n) {
        int *b = new int[nuevoTam];
        for (int i = 0; i < n; i++) {
            b[i] = a[i];
        }
        for (int i = n; i < nuevoTam; i++) {
            cout << "Numero " << i + 1 << ": ";
            cin >> b[i];
        }
        delete[] a;
        a = b;
        n = nuevoTam;
    }
    cout << "Elementos del arreglo: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    delete[] a;
    return 0;
}
