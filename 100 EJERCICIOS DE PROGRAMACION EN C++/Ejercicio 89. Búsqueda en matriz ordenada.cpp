#include <iostream>
using namespace std;

int main() {
    int f, c, mat[10][10], buscado;
    cout << "Filas: ";
    cin >> f;
    cout << "Columnas: ";
    cin >> c;
    cout << "Ingrese la matriz (ordenada de menor a mayor por filas y columnas):" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            cin >> mat[i][j];
        }
    }
    cout << "Valor a buscar: ";
    cin >> buscado;
    int fila = 0, col = c - 1;
    bool encontrado = false;
    while (fila < f && col >= 0) {
        if (mat[fila][col] == buscado) {
            cout << "Encontrado en la fila " << fila << ", columna " << col << endl;
            encontrado = true;
            break;
        } else if (mat[fila][col] > buscado) {
            col--;
        } else {
            fila++;
        }
    }
    if (!encontrado) {
        cout << "El valor no esta en la matriz" << endl;
    }
    return 0;
}
