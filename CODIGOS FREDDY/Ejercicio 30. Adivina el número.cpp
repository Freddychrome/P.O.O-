#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secreto = rand() % 100 + 1;
    int intento, intentos = 0;
    cout << "Adivina el numero secreto entre 1 y 100" << endl;
    do {
        cout << "Tu numero: ";
        cin >> intento;
        intentos++;
        if (intento < secreto) {
            cout << "El numero secreto es mayor" << endl;
        } else if (intento > secreto) {
            cout << "El numero secreto es menor" << endl;
        }
    } while (intento != secreto);
    cout << "Correcto! Lo lograste en " << intentos << " intentos" << endl;
    return 0;
}
