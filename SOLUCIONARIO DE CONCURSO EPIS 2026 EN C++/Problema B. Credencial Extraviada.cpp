#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    if (!(cin >> N)) return 0;

    long long resultado = 0;
    for (int i = 0; i < N; i++) {
        long long x;
        cin >> x;
        resultado ^= x;
    }

    cout << resultado << '\n';
    return 0;
}
