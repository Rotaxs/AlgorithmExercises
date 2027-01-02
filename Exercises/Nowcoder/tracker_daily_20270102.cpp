#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int inf = 1e9;

void solve() {
    int n, m, s; cin >> n >> m >> s;
    vector<vector<int>> e(n + 1);
    while (m--) {
        int u, v; cin >> u >> v;
        e[u].push_back(v);
    }

    queue<int> q;
    vector<int> dist(n + 1, inf);
    dist[s] = 0;
    q.push(s);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int &v : e[u]) {
            if (dist[v] != inf) continue;
            dist[v] = dist[u] + 1;
            q.push(v);
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (dist[i] == inf) cout << -1 << ' ';
        else cout << dist[i] << ' ';
    }
    cout << endl;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int _ = 1;
    // cin >> _;
    while (_--)
        solve();

    return 0;
}
