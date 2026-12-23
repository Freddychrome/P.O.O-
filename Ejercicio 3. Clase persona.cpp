#include <iostream>
using namespace std;

class Persona {
private:
    int anios;
    int meses;
    int dias;

    int convertirDias() const {
        return anios * 360 + meses * 30 + dias;
    }

    static Persona convertirEdad(int total) {
        Persona p;

        p.anios = total / 360;
        total = total % 360;

        p.meses = total / 30;
        p.dias = total % 30;

        return p;
    }

public:
    Persona(int a = 0, int m = 0, int d = 0) {
        anios = a;
        meses = m;
        dias = d;
    }

    Persona operator+(const Persona& p) const {
        int total = convertirDias() + p.convertirDias();
        return convertirEdad(total);
    }

    Persona operator-(const Persona& p) const {
        int total = convertirDias() - p.convertirDias();

        if (total < 0) {
            total = total * -1;
        }

        return convertirEdad(total);
    }

    bool operator==(const Persona& p) const {
        return convertirDias() == p.convertirDias();
    }

    void mostrar() const {
        cout << anios << " anios, "
             << meses << " meses y "
             << dias << " dias" << endl;
    }
};

int main() {
    int a1, m1, d1;
    int a2, m2, d2;

    cout << "DATOS DE LA PRIMERA PERSONA" << endl;

    cout << "Ingrese anios: ";
    cin >> a1;
    while (a1 < 0) {
        cout << "Ingrese una cantidad valida de anios: ";
        cin >> a1;
    }

    do {
        cout << "Ingrese meses (0-11): ";
        cin >> m1;
    } while (m1 < 0 || m1 > 11);

    do {
        cout << "Ingrese dias (0-29): ";
        cin >> d1;
    } while (d1 < 0 || d1 > 29);

    cout << "\nDATOS DE LA SEGUNDA PERSONA" << endl;

    cout << "Ingrese anios: ";
    cin >> a2;
    while (a2 < 0) {
        cout << "Ingrese una cantidad valida de anios: ";
        cin >> a2;
    }

    do {
        cout << "Ingrese meses (0-11): ";
        cin >> m2;
    } while (m2 < 0 || m2 > 11);

    do {
        cout << "Ingrese dias (0-29): ";
        cin >> d2;
    } while (d2 < 0 || d2 > 29);

    Persona p1(a1, m1, d1);
    Persona p2(a2, m2, d2);

    Persona suma = p1 + p2;
    Persona resta = p1 - p2;

    cout << "\nRESULTADOS" << endl;

    cout << "\nSuma de edades: ";
    suma.mostrar();

    cout << "Diferencia de edades: ";
    resta.mostrar();

    cout << "\nCOMPARACION DE EDADES" << endl;

    if (p1 == p2) {
        cout << "Ambas personas tienen la misma edad." << endl;
    } else {
        cout << "Las personas tienen edades diferentes." << endl;
    }

    return 0;
}
