#include <iostream>
using namespace std;

int main() {
    int f, c, mat[10][10], buscado;
    bool encontrado = false;
    cout << "Filas: ";
    cin >> f;
    cout << "Columnas: ";
    cin >> c;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Valor a buscar: ";
    cin >> buscado;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            if (mat[i][j] == buscado) {
                cout << "Encontrado en la fila " << i << ", columna " << j << endl;
                encontrado = true;
            }
        }
    }
    if (!encontrado) {
        cout << "El valor no esta en la matriz" << endl;
    }
    return 0;
}
