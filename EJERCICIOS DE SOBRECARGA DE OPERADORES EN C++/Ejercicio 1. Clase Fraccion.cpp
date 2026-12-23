#include <iostream>
using namespace std;

class Fraccion {
private:
    int numerador;
    int denominador;

public:
    Fraccion(int n = 0, int d = 1) {
        if (d == 0) {
            d = 1;
        }
        numerador = n;
        denominador = d;
    }

    Fraccion operator+(const Fraccion& f) const {
        int n = numerador * f.denominador +
                f.numerador * denominador;
        int d = denominador * f.denominador;

        return Fraccion(n, d);
    }

    Fraccion operator-(const Fraccion& f) const {
        int n = numerador * f.denominador -
                f.numerador * denominador;
        int d = denominador * f.denominador;

        return Fraccion(n, d);
    }

    Fraccion operator/(const Fraccion& f) const {
        int n = numerador * f.denominador;
        int d = denominador * f.numerador;

        return Fraccion(n, d);
    }

    void mostrar() const {
        cout << numerador << "/" << denominador << endl;
    }
};

int main() {
    int n1, d1, n2, d2;

    cout << "PRIMERA FRACCION" << endl;
    cout << "Ingrese numerador: ";
    cin >> n1;

    do {
        cout << "Ingrese denominador: ";
        cin >> d1;
        if (d1 == 0) {
            cout << "Error: el denominador no puede ser cero." << endl;
        }
    } while (d1 == 0);

    cout << "\nSEGUNDA FRACCION" << endl;
    cout << "Ingrese numerador: ";
    cin >> n2;

    do {
        cout << "Ingrese denominador: ";
        cin >> d2;
        if (d2 == 0) {
            cout << "Error: el denominador no puede ser cero." << endl;
        }
    } while (d2 == 0);

    Fraccion f1(n1, d1);
    Fraccion f2(n2, d2);

    Fraccion suma = f1 + f2;
    Fraccion resta = f1 - f2;

    cout << "\nRESULTADOS" << endl;
    cout << "Suma: ";
    suma.mostrar();

    cout << "Resta: ";
    resta.mostrar();

    if (n2 != 0) {
        Fraccion division = f1 / f2;
        cout << "Division: ";
        division.mostrar();
    } else {
        cout << "No se puede dividir entre una fraccion igual a cero." << endl;
    }

    return 0;
}
