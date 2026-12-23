#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 0; i < n / 2; i++) {
        int aux = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = aux;
    }
    cout << "Arreglo invertido: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
