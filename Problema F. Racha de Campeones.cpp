#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    if (!(cin >> N)) return 0;

    int actual = 0;
    int max_racha = 0;

    for (int i = 0; i < N; i++) {
        char c;
        cin >> c;
        if (c == 'V') {
            actual++;
            if (actual > max_racha) {
                max_racha = actual;
            }
        } else {
            actual = 0;
        }
    }

    cout << max_racha << '\n';
    return 0;
}
