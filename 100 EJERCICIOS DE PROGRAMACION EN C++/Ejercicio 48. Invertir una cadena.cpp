#include <iostream>
#include <string>
using namespace std;

string invertir(string texto) {
    if (texto.length() <= 1) {
        return texto;
    }
    return invertir(texto.substr(1)) + texto[0];
}

int main() {
    string texto;
    cout << "Ingrese una cadena: ";
    getline(cin, texto);
    cout << "Cadena invertida: " << invertir(texto) << endl;
    return 0;
}
