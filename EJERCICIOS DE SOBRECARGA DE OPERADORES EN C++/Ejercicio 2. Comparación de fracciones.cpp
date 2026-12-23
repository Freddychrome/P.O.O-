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
        if (d < 0) {
            n = -n;
            d = -d;
        }
        numerador = n;
        denominador = d;
    }

    bool operator==(const Fraccion& f) const {
        return numerador * f.denominador ==
               f.numerador * denominador;
    }

    bool operator<(const Fraccion& f) const {
        return numerador * f.denominador <
               f.numerador * denominador;
    }

    void mostrar() const {
        cout << numerador << "/" << denominador;
    }
};

int main() {
    int n1, d1, n2, d2;

    cout << "COMPARACION DE FRACCIONES" << endl;

    cout << "\nPrimera fraccion" << endl;
    cout << "Ingrese numerador: ";
    cin >> n1;

    do {
        cout << "Ingrese denominador positivo: ";
        cin >> d1;
        if (d1 <= 0) {
            cout << "Error: el denominador debe ser mayor que cero." << endl;
        }
    } while (d1 <= 0);

    cout << "\nSegunda fraccion" << endl;
    cout << "Ingrese numerador: ";
    cin >> n2;

    do {
        cout << "Ingrese denominador positivo: ";
        cin >> d2;
        if (d2 <= 0) {
            cout << "Error: el denominador debe ser mayor que cero." << endl;
        }
    } while (d2 <= 0);

    Fraccion f1(n1, d1);
    Fraccion f2(n2, d2);

    cout << "\nPRIMERA FRACCION: ";
    f1.mostrar();

    cout << "\nSEGUNDA FRACCION: ";
    f2.mostrar();

    cout << "\n\nCOMPARACION" << endl;

    if (f1 == f2) {
        cout << "Las fracciones son equivalentes." << endl;
    } else {
        cout << "Las fracciones no son equivalentes." << endl;
    }

    if (f1 < f2) {
        cout << "La primera fraccion es menor." << endl;
    } else if (f2 < f1) {
        cout << "La segunda fraccion es menor." << endl;
    } else {
        cout << "Ambas fracciones tienen el mismo valor." << endl;
    }

    return 0;
}
