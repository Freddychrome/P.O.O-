#include <iostream>
using namespace std;

int main() {
    int n, a[100], nuevo;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    cout << "Ingrese los numeros en orden ascendente:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Nuevo elemento a insertar: ";
    cin >> nuevo;
    int pos = 0;
    while (pos < n && a[pos] < nuevo) {
        pos++;
    }
    for (int i = n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = nuevo;
    n++;
    cout << "Arreglo resultante: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}
