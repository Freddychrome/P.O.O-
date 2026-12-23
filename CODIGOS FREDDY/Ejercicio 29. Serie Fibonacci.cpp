#include <iostream>
using namespace std;

int main() {
    int n;
    long long a = 0, b = 1, siguiente;
    cout << "Cuantos terminos desea ver: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        siguiente = a + b;
        a = b;
        b = siguiente;
    }
    cout << endl;
    return 0;
}
