#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int inf = 1e9;

int dx[] = {-1, 0, 1, 0, 0};
int dy[] = {0, -1, 0, 1, 0};

void solve() {
    int n, m; cin >> n >> m;

    int S, E;
    vector<string> mat(n);
    for (int i = 0; i < n; ++i) {
        cin >> mat[i];
        for (int j = 0; j < m; ++j) {
            if (mat[i][j] == 'S') {
                S = i * m + j;
            } else if (mat[i][j] == 'E') {
                E = i * m + j;
            }
        }
    }

    vector<array<int, 2>> dist(n * m, {-1, -1});
    dist[S][0] = 0;
    queue<pair<int, int>> q;
    q.push({S, 0});

    while (!q.empty()) {
        auto [u, s] = q.front();
        q.pop();

        if (u == E) {
            cout << dist[u][s] << endl;
            return;
        }

        int x = u / m, y = u % m;
        int nes = !s;

        for (int i = 0; i < 5; ++i) {
            int nex = x + dx[i];
            int ney = y + dy[i];
            if (nex < 0 || ney < 0 || nex >= n || ney >= m) continue;
            if (mat[nex][ney] == '#') continue;
            if (mat[nex][ney] == '1' && nes == 0) continue;
            if (mat[nex][ney] == '0' && nes == 1) continue;

            int v = nex * m + ney;
            if (dist[v][nes] != -1) continue;
            dist[v][nes] = dist[u][s] + 1;
            q.push({v, nes});
        }
    }

    cout << -1 << endl;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int _ = 1;
    cin >> _;
    while (_--)
        solve();

    return 0;
}
