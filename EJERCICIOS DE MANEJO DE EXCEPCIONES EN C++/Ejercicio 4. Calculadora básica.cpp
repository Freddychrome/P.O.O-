#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double num1, num2, resultado;
    char operacion;

    cout << "===== CALCULADORA BASICA =====" << endl;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "\nSeleccione una operacion:" << endl;
    cout << "+  Suma" << endl;
    cout << "-  Resta" << endl;
    cout << "*  Multiplicacion" << endl;
    cout << "/  Division" << endl;

    cout << "Ingrese la operacion: ";
    cin >> operacion;

    try {
        switch (operacion) {
            case '+':
                resultado = num1 + num2;
                break;

            case '-':
                resultado = num1 - num2;
                break;

            case '*':
                resultado = num1 * num2;
                break;

            case '/':
                if (num2 == 0) {
                    throw runtime_error("No se puede dividir entre cero.");
                }

                resultado = num1 / num2;
                break;

            default:
                throw runtime_error("Operacion no valida.");
        }

        cout << "\nEl resultado es: " << resultado << endl;
    }
    catch (const runtime_error& e) {
        cout << "\nError: " << e.what() << endl;
    }

    return 0;
}
