#include <iostream>
using namespace std;

int main() {
    int m, n, mat[10][10];
    cout << "Filas: ";
    cin >> m;
    cout << "Columnas: ";
    cin >> n;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Matriz ingresada:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
