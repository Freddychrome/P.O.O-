#include <iostream>
using namespace std;

int main() {
    int n, a[10][10], suma = 0;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        suma = suma + a[i][n - 1 - i];
    }
    cout << "Suma de la diagonal secundaria: " << suma << endl;
    return 0;
}
