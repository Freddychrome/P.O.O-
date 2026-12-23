#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int edad;

    cout << "Ingrese su edad: ";
    cin >> edad;

    try {
        if (edad < 0) {
            throw runtime_error("La edad no puede ser negativa.");
        }

        cout << "Su edad es: " << edad << " anios." << endl;
    }
    catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
