#include <iostream>
using namespace std;

int main() {
    int n, a[100], buscado, encontrados = 0;
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    cout << "Numero a buscar: ";
    cin >> buscado;
    cout << "Posiciones encontradas: ";
    for (int i = 0; i < n; i++) {
        if (a[i] == buscado) {
            cout << i << " ";
            encontrados++;
        }
    }
    if (encontrados == 0) {
        cout << "ninguna";
    }
    cout << endl;
    return 0;
}
