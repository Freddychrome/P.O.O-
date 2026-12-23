#include <iostream>
using namespace std;

int main() {
    int n, k, a[100];
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Posiciones a rotar (K): ";
    cin >> k;
    if (n > 0) {
        k = ((k % n) + n) % n;
        for (int r = 0; r < k; r++) {
            int ultimo = a[n - 1];
            for (int i = n - 1; i > 0; i--) {
                a[i] = a[i - 1];
            }
            a[0] = ultimo;
        }
    }
    cout << "Arreglo rotado: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
