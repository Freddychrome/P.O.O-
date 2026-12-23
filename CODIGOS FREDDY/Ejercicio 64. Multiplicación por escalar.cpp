#include <iostream>
using namespace std;

int main() {
    int m, n, escalar, a[10][10];
    cout << "Filas: ";
    cin >> m;
    cout << "Columnas: ";
    cin >> n;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    cout << "Ingrese el escalar: ";
    cin >> escalar;
    cout << "Resultado:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = a[i][j] * escalar;
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
