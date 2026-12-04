#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> d(n + 1, 0);
    vector<vector<int>> e(n + 1);
    vector<pair<int, int>> edges;
    for (int i = 1; i < n; ++i) {
        int u, v; cin >> u >> v;
        ++d[u]; ++d[v];
        e[u].push_back(v);
        e[v].push_back(u);
        edges.push_back({u, v});
    }

    int l = 0;
    for (int u = 1; u <= n; ++u) {
        l += (d[u] == 1);
    }

    auto check = [&](int u, int v) {
        if (d[u] != 2) return false;
        int w;
        if (e[u][0] == v) w = e[u][1];
        else w = e[u][0];
        return d[w] >= 2;
    };

    int best = 0;
    for (auto [u, v] : edges) {
        best = max(best, check(u, v) + check(v, u));
    }
    cout << l + best << endl;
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
