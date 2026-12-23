#include <iostream>
using namespace std;

int main() {
    int n, original[100], a[100], b[100], c[100];
    int compBurbuja = 0, compSeleccion = 0, compInsercion = 0;
    cout << "Cuantos numeros desea ordenar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> original[i];
        a[i] = original[i];
        b[i] = original[i];
        c[i] = original[i];
    }

    // Bubble Sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            compBurbuja++;
            if (a[j] > a[j + 1]) {
                int aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }

    // Selection Sort
    for (int i = 0; i < n - 1; i++) {
        int posMenor = i;
        for (int j = i + 1; j < n; j++) {
            compSeleccion++;
            if (b[j] < b[posMenor]) {
                posMenor = j;
            }
        }
        int aux = b[i];
        b[i] = b[posMenor];
        b[posMenor] = aux;
    }

    // Insertion Sort
    for (int i = 1; i < n; i++) {
        int clave = c[i];
        int j = i - 1;
        while (j >= 0) {
            compInsercion++;
            if (c[j] > clave) {
                c[j + 1] = c[j];
                j--;
            } else {
                break;
            }
        }
        c[j + 1] = clave;
    }

    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Comparaciones Bubble Sort: " << compBurbuja << endl;
    cout << "Comparaciones Selection Sort: " << compSeleccion << endl;
    cout << "Comparaciones Insertion Sort: " << compInsercion << endl;
    return 0;
}
