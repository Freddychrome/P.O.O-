#include <iostream>
using namespace std;

int main() {
    int n, a[10][10];
    bool identidad = true;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) {
                identidad = false;
            }
            if (i != j && a[i][j] != 0) {
                identidad = false;
            }
        }
    }
    if (identidad) {
        cout << "Es una matriz identidad" << endl;
    } else {
        cout << "No es una matriz identidad" << endl;
    }
    return 0;
}
