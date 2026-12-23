#include <iostream>
using namespace std;

char mapa[1005][1005];
int dist[1005][1005];
int colaF[1000005];
int colaC[1000005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int R, C;
    if (!(cin >> R >> C)) return 0;

    int sr = 0, sc = 0, tr = 0, tc = 0;

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> mapa[i][j];
            dist[i][j] = -1;
            if (mapa[i][j] == 'S') { sr = i; sc = j; }
            if (mapa[i][j] == 'T') { tr = i; tc = j; }
        }
    }

    int frente = 0, fin = 0;
    colaF[fin] = sr;
    colaC[fin] = sc;
    fin++;
    dist[sr][sc] = 0;

    int df[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    while (frente < fin) {
        int r = colaF[frente];
        int c = colaC[frente];
        frente++;

        if (r == tr && c == tc) break;

        for (int k = 0; k < 4; k++) {
            int nr = r + df[k];
            int nc = c + dc[k];
            if (nr >= 0 && nr < R && nc >= 0 && nc < C &&
                mapa[nr][nc] != '#' && dist[nr][nc] == -1) {
                dist[nr][nc] = dist[r][c] + 1;
                colaF[fin] = nr;
                colaC[fin] = nc;
                fin++;
            }
        }
    }

    cout << dist[tr][tc] << '\n';
    return 0;
}
