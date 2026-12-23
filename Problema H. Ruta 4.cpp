#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long T;
    int N;
    if (!(cin >> T >> N)) return 0;

    long long espera = -1;
    for (int i = 0; i < N; i++) {
        long long h;
        cin >> h;
        if (espera == -1 && h >= T) {
            espera = h - T;
        }
    }

    cout << espera << '\n';
    return 0;
}
