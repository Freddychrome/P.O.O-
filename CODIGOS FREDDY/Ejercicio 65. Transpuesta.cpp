#include <iostream>
using namespace std;

int main() {
    int m, n, a[10][10], t[10][10];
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
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            t[j][i] = a[i][j];
        }
    }
    cout << "Matriz transpuesta:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << t[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
