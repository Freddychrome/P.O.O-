#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

int main() {
    vector<int> numeros = {10, 20, 30, 40, 50};
    int posicion;

    cout << "Ingrese una posicion del vector (0 al 4): ";
    cin >> posicion;

    try {
        if (posicion < 0 || posicion > 4) {
            throw runtime_error("La posicion esta fuera del rango.");
        }

        cout << "El elemento en la posicion "
             << posicion << " es: "
             << numeros[posicion] << endl;
    }
    catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
