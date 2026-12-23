#include <iostream>
using namespace std;

int main() {
    int m, n, a[10][10], b[10][10], c[10][10];
    cout << "Filas: ";
    cin >> m;
    cout << "Columnas: ";
    cin >> n;
    cout << "Matriz A:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    cout << "Matriz B:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> b[i][j];
        }
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "Resultado de A + B:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << c[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
