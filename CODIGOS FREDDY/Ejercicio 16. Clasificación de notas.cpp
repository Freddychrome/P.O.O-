#include <iostream>
using namespace std;

int main() {
    float nota;
    cout << "Ingrese la nota (0 a 20): ";
    cin >> nota;
    if (nota < 0 || nota > 20) {
        cout << "Nota invalida" << endl;
    } else if (nota < 11) {
        cout << "Desaprobado" << endl;
    } else if (nota < 14) {
        cout << "Regular" << endl;
    } else if (nota < 18) {
        cout << "Bueno" << endl;
    } else {
        cout << "Excelente" << endl;
    }
    return 0;
}
