#include <iostream>
using namespace std;

int main() {
    int n, a[100], contado[100] = {0};
    cout << "Cuantos numeros desea ingresar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        if (contado[i] == 0) {
            int veces = 1;
            for (int j = i + 1; j < n; j++) {
                if (a[j] == a[i]) {
                    veces++;
                    contado[j] = 1;
                }
            }
            cout << a[i] << " aparece " << veces << " vez/veces" << endl;
        }
    }
    return 0;
}
