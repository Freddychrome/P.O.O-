#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *siguiente;
};

void insertar(Nodo *&cabeza, int valor) {
    Nodo *nuevo = new Nodo;
    nuevo->dato = valor;
    nuevo->siguiente = NULL;
    if (cabeza == NULL) {
        cabeza = nuevo;
    } else {
        Nodo *actual = cabeza;
        while (actual->siguiente != NULL) {
            actual = actual->siguiente;
        }
        actual->siguiente = nuevo;
    }
}

void eliminar(Nodo *&cabeza, int valor) {
    Nodo *actual = cabeza;
    Nodo *anterior = NULL;
    while (actual != NULL && actual->dato != valor) {
        anterior = actual;
        actual = actual->siguiente;
    }
    if (actual == NULL) {
        cout << "El valor no esta en la lista" << endl;
        return;
    }
    if (anterior == NULL) {
        cabeza = actual->siguiente;
    } else {
        anterior->siguiente = actual->siguiente;
    }
    delete actual;
    cout << "Valor eliminado" << endl;
}

void mostrar(Nodo *cabeza) {
    Nodo *actual = cabeza;
    cout << "Lista: ";
    while (actual != NULL) {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout << "NULL" << endl;
}

int main() {
    Nodo *cabeza = NULL;
    int opcion, valor;
    do {
        cout << endl << "1. Insertar  2. Eliminar  3. Mostrar  4. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;
        if (opcion == 1) {
            cout << "Valor a insertar: ";
            cin >> valor;
            insertar(cabeza, valor);
        } else if (opcion == 2) {
            cout << "Valor a eliminar: ";
            cin >> valor;
            eliminar(cabeza, valor);
        } else if (opcion == 3) {
            mostrar(cabeza);
        }
    } while (opcion != 4);
    while (cabeza != NULL) {
        Nodo *temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
    }
    return 0;
}
