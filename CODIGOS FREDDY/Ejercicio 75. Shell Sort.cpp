#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cuantos numeros desea ordenar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int salto = n / 2; salto > 0; salto = salto / 2) {
        for (int i = salto; i < n; i++) {
            int temp = a[i];
            int j = i;
            while (j >= salto && a[j - salto] > temp) {
                a[j] = a[j - salto];
                j = j - salto;
            }
            a[j] = temp;
        }
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
