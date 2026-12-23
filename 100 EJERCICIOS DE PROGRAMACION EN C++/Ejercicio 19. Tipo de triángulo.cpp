#include <iostream>
using namespace std;

int main() {
    float a, b, c;
    cout << "Ingrese los tres lados: ";
    cin >> a >> b >> c;
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        cout << "Los lados no forman un triangulo" << endl;
    } else if (a == b && b == c) {
        cout << "Triangulo equilatero" << endl;
    } else if (a == b || a == c || b == c) {
        cout << "Triangulo isosceles" << endl;
    } else {
        cout << "Triangulo escaleno" << endl;
    }
    return 0;
}
