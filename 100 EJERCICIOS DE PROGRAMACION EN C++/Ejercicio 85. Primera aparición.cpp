#include <iostream>
using namespace std;

int main() {
    int n, a[100], buscado;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    cout << "Ingrese los numeros en orden ascendente:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Numero a buscar: ";
    cin >> buscado;
    int izq = 0, der = n - 1, posicion = -1;
    while (izq <= der) {
        int medio = (izq + der) / 2;
        if (a[medio] == buscado) {
            posicion = medio;
            der = medio - 1;
        } else if (a[medio] < buscado) {
            izq = medio + 1;
        } else {
            der = medio - 1;
        }
    }
    if (posicion != -1) {
        cout << "Primera aparicion en la posicion " << posicion << endl;
    } else {
        cout << "El numero no esta en el arreglo" << endl;
    }
    return 0;
}
