#include <iostream>
using namespace std;

int main() {
    int f1, c1, f2, c2;
    int a[10][10], b[10][10], c[10][10];
    cout << "Filas y columnas de A: ";
    cin >> f1 >> c1;
    cout << "Filas y columnas de B: ";
    cin >> f2 >> c2;
    if (c1 != f2) {
        cout << "No se pueden multiplicar: columnas de A debe ser igual a filas de B" << endl;
        return 0;
    }
    cout << "Matriz A:" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> a[i][j];
        }
    }
    cout << "Matriz B:" << endl;
    for (int i = 0; i < f2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> b[i][j];
        }
    }
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            c[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }
    cout << "Resultado de A x B:" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << c[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
