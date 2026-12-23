#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    float nota;
};

int main() {
    Estudiante est[50];
    int n = 0, opcion;
    do {
        cout << endl << "===== MENU =====" << endl;
        cout << "1. Registrar estudiante" << endl;
        cout << "2. Buscar por codigo" << endl;
        cout << "3. Buscar por nombre" << endl;
        cout << "4. Buscar por nota" << endl;
        cout << "5. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;
        if (opcion == 1) {
            if (n < 50) {
                cout << "Codigo: ";
                cin >> est[n].codigo;
                cout << "Nombre: ";
                cin >> est[n].nombre;
                cout << "Nota: ";
                cin >> est[n].nota;
                n++;
            } else {
                cout << "Lista llena" << endl;
            }
        } else if (opcion == 2) {
            int codigo;
            bool encontrado = false;
            cout << "Codigo a buscar: ";
            cin >> codigo;
            for (int i = 0; i < n; i++) {
                if (est[i].codigo == codigo) {
                    cout << est[i].codigo << " - " << est[i].nombre << " - " << est[i].nota << endl;
                    encontrado = true;
                }
            }
            if (!encontrado) {
                cout << "No se encontro" << endl;
            }
        } else if (opcion == 3) {
            string nombre;
            bool encontrado = false;
            cout << "Nombre a buscar: ";
            cin >> nombre;
            for (int i = 0; i < n; i++) {
                if (est[i].nombre == nombre) {
                    cout << est[i].codigo << " - " << est[i].nombre << " - " << est[i].nota << endl;
                    encontrado = true;
                }
            }
            if (!encontrado) {
                cout << "No se encontro" << endl;
            }
        } else if (opcion == 4) {
            float nota;
            bool encontrado = false;
            cout << "Nota a buscar: ";
            cin >> nota;
            for (int i = 0; i < n; i++) {
                if (est[i].nota == nota) {
                    cout << est[i].codigo << " - " << est[i].nombre << " - " << est[i].nota << endl;
                    encontrado = true;
                }
            }
            if (!encontrado) {
                cout << "No se encontro" << endl;
            }
        } else if (opcion != 5) {
            cout << "Opcion no valida" << endl;
        }
    } while (opcion != 5);
    return 0;
}
