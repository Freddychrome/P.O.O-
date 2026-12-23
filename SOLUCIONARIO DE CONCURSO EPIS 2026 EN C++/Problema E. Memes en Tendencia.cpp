#include <iostream>
using namespace std;

long long arr[10005];
long long aux[10005];

void ordenar(int izq, int der) {
    if (izq >= der) return;
    int mid = (izq + der) / 2;
    ordenar(izq, mid);
    ordenar(mid + 1, der);

    int i = izq, j = mid + 1, k = izq;
    while (i <= mid && j <= der) {
        if (arr[i] <= arr[j]) aux[k++] = arr[i++];
        else aux[k++] = arr[j++];
    }
    while (i <= mid) aux[k++] = arr[i++];
    while (j <= der) aux[k++] = arr[j++];
    for (int p = izq; p <= der; p++) arr[p] = aux[p];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    if (!(cin >> N)) return 0;

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    ordenar(0, N - 1);

    long long mejor_id = arr[0];
    int max_frec = 1;
    int actual = 1;

    for (int i = 1; i < N; i++) {
        if (arr[i] == arr[i - 1]) {
            actual++;
        } else {
            actual = 1;
        }
        if (actual > max_frec) {
            max_frec = actual;
            mejor_id = arr[i];
        }
    }

    cout << mejor_id << '\n';
    return 0;
}
