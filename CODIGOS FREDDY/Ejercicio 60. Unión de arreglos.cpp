#include <iostream>
using namespace std;

int main() {
    int n1, n2, a[50], b[50], u[100], nu = 0;
    cout << "Tamano del primer arreglo: ";
    cin >> n1;
    for (int i = 0; i < n1; i++) {
        cout << "a[" << i << "]: ";
        cin >> a[i];
    }
    cout << "Tamano del segundo arreglo: ";
    cin >> n2;
    for (int i = 0; i < n2; i++) {
        cout << "b[" << i << "]: ";
        cin >> b[i];
    }
    for (int i = 0; i < n1; i++) {
        bool existe = false;
        for (int j = 0; j < nu; j++) {
            if (u[j] == a[i]) {
                existe = true;
            }
        }
        if (!existe) {
            u[nu] = a[i];
            nu++;
        }
    }
    for (int i = 0; i < n2; i++) {
        bool existe = false;
        for (int j = 0; j < nu; j++) {
            if (u[j] == b[i]) {
                existe = true;
            }
        }
        if (!existe) {
            u[nu] = b[i];
            nu++;
        }
    }
    cout << "Union: ";
    for (int i = 0; i < nu; i++) {
        cout << u[i] << " ";
    }
    cout << endl;
    return 0;
}
