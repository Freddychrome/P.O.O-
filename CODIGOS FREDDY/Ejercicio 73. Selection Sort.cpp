#include <iostream>
using namespace std;

int main() {
    int n, a[100];
    cout << "Cuantos numeros desea ordenar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++) {
        int posMenor = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[posMenor]) {
                posMenor = j;
            }
        }
        int aux = a[i];
        a[i] = a[posMenor];
        a[posMenor] = aux;
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
