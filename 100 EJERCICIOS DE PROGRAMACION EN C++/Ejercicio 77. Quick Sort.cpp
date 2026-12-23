#include <iostream>
using namespace std;

void quickSort(int a[], int izq, int der) {
    int i = izq, j = der;
    int pivote = a[(izq + der) / 2];
    while (i <= j) {
        while (a[i] < pivote) {
            i++;
        }
        while (a[j] > pivote) {
            j--;
        }
        if (i <= j) {
            int aux = a[i];
            a[i] = a[j];
            a[j] = aux;
            i++;
            j--;
        }
    }
    if (izq < j) {
        quickSort(a, izq, j);
    }
    if (i < der) {
        quickSort(a, i, der);
    }
}

int main() {
    int n, a[100];
    cout << "Cuantos numeros desea ordenar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    quickSort(a, 0, n - 1);
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
