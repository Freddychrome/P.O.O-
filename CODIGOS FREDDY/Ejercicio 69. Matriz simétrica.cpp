#include <iostream>
using namespace std;

int main() {
    int n, a[10][10];
    bool simetrica = true;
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
            if (a[i][j] != a[j][i]) {
                simetrica = false;
            }
        }
    }
    if (simetrica) {
        cout << "La matriz es simetrica" << endl;
    } else {
        cout << "La matriz no es simetrica" << endl;
    }
    return 0;
}
