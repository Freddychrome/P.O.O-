#include <iostream>
using namespace std;

int main() {
    float a, b;
    char operacion;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese la operacion (+, -, *, /): ";
    cin >> operacion;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    switch (operacion) {
        case '+':
            cout << "Resultado: " << a + b << endl;
            break;
        case '-':
            cout << "Resultado: " << a - b << endl;
            break;
        case '*':
            cout << "Resultado: " << a * b << endl;
            break;
        case '/':
            if (b != 0) {
                cout << "Resultado: " << a / b << endl;
            } else {
                cout << "No se puede dividir entre cero" << endl;
            }
            break;
        default:
            cout << "Operacion no valida" << endl;
    }
    return 0;
}
