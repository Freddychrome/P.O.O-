#include <iostream>
using namespace std;

int main() {
    int n, a[100], buscado, posicion = -1;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Numero a buscar: ";
    cin >> buscado;
    for (int i = 0; i < n; i++) {
        if (a[i] == buscado) {
            posicion = i;
            break;
        }
    }
    if (posicion != -1) {
        cout << "Encontrado en la posicion " << posicion << endl;
    } else {
        cout << "El numero no esta en el arreglo" << endl;
    }
    return 0;
}
