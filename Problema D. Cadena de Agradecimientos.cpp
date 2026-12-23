#include <iostream>
using namespace std;

int ultimo[100005];
int recibidos[100005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N, M;
    if (!(cin >> N >> M)) return 0;

    for (int i = 0; i < M; i++) {
        int x;
        cin >> x;

        int dest;
        if (ultimo[x] != 0) {
            dest = ultimo[x];
        } else {
            if (x == N) dest = 1;
            else dest = x + 1;
        }

        recibidos[dest]++;
        ultimo[dest] = x;
    }

    for (int i = 1; i <= N; i++) {
        if (i > 1) cout << ' ';
        cout << recibidos[i];
    }
    cout << '\n';
    return 0;
}
