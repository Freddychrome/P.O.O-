#include <iostream>
using namespace std;

int main() {
    int n;
    float notas[100];
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (notas[j] < notas[j + 1]) {
                float aux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = aux;
            }
        }
    }
    int limite = n;
    if (n > 10) {
        limite = 10;
    }
    cout << "Las mejores notas son:" << endl;
    for (int i = 0; i < limite; i++) {
        cout << i + 1 << ". " << notas[i] << endl;
    }
    return 0;
}
