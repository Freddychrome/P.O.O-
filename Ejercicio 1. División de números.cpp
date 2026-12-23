#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double num1, num2, resultado;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    try {
        if (num2 == 0) {
            throw runtime_error("No se puede dividir entre cero.");
        }

        resultado = num1 / num2;

        cout << "El resultado de la division es: "
             << resultado << endl;
    }
    catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
