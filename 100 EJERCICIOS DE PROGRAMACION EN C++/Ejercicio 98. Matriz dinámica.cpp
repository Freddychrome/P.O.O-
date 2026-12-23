#include <iostream>
using namespace std;

int main() {
    int f, c;
    cout << "Filas: ";
    cin >> f;
    cout << "Columnas: ";
    cin >> c;
    int **mat = new int*[f];
    for (int i = 0; i < f; i++) {
        mat[i] = new int[c];
    }
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Matriz ingresada:" << endl;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            cout << mat[i][j] << "\t";
        }
        cout << endl;
    }
    for (int i = 0; i < f; i++) {
        delete[] mat[i];
    }
    delete[] mat;
    return 0;
}
