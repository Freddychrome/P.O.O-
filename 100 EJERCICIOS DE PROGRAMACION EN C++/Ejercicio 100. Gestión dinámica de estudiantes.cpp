#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    float nota;
};

int main() {
    int n;
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    Estudiante *est = new Estudiante[n];
    for (int i = 0; i < n; i++) {
        cout << "Estudiante " << i + 1 << endl;
        cout << "  Codigo: ";
        cin >> est[i].codigo;
        cout << "  Nombre: ";
        cin >> est[i].nombre;
        cout << "  Nota: ";
        cin >> est[i].nota;
    }
    float suma = 0;
    Estudiante *mejor = est;
    for (Estudiante *p = est; p < est + n; p++) {
        suma = suma + p->nota;
        if (p->nota > mejor->nota) {
            mejor = p;
        }
    }
    cout << endl << "Lista de estudiantes:" << endl;
    for (Estudiante *p = est; p < est + n; p++) {
        cout << p->codigo << " - " << p->nombre << " - " << p->nota << endl;
    }
    cout << "Promedio general: " << suma / n << endl;
    cout << "Mejor nota: " << mejor->nombre << " (" << mejor->nota << ")" << endl;
    delete[] est;
    return 0;
}
