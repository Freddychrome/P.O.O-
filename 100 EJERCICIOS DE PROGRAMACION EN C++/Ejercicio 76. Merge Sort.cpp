#include <iostream>
using namespace std;

void mezclar(int a[], int ini, int med, int fin) {
    int aux[100];
    int i = ini, j = med + 1, k = ini;
    while (i <= med && j <= fin) {
        if (a[i] <= a[j]) {
            aux[k] = a[i];
            i++;
        } else {
            aux[k] = a[j];
            j++;
        }
        k++;
    }
    while (i <= med) {
        aux[k] = a[i];
        i++;
        k++;
    }
    while (j <= fin) {
        aux[k] = a[j];
        j++;
        k++;
    }
    for (k = ini; k <= fin; k++) {
        a[k] = aux[k];
    }
}

void mergeSort(int a[], int ini, int fin) {
    if (ini < fin) {
        int med = (ini + fin) / 2;
        mergeSort(a, ini, med);
        mergeSort(a, med + 1, fin);
        mezclar(a, ini, med, fin);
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
    mergeSort(a, 0, n - 1);
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
