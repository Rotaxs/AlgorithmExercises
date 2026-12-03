#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;
using pii = array<int, 2>;

void solve() {
    int n; cin >> n;
    vector<int> isTower(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> isTower[i];
    }

    vector<vector<int>> e(n + 1);
    for (int i = 1; i <= n - 1; ++i) {
        int u, v; cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }

    vector<int> d(n + 1, n);
    vector<ll> c(n + 1, 0);

    int ans_d = n;
    ll ans_c = 0;

    function<void(int, int)> dfs = [&](int u, int fa) -> void {
        if (isTower[u]) {
            d[u] = 0;
            c[u] = 1;
        }
        for (int v : e[u]) {
            if (v == fa) continue;
            dfs(v, u);
            int dist = d[u] + d[v] + 1;
            if (ans_d == dist) {
                ans_c += 1ll * c[u] * c[v];
            } else if (dist < ans_d) {
                ans_d = dist;
                ans_c = 1ll * c[u] * c[v];
            }
            if (d[v] + 1 < d[u]) {
                d[u] = d[v] + 1;
                c[u] = c[v];
            } else if (d[v] + 1 == d[u]) {
                c[u] += c[v];
            }
        }
    };

    dfs(1, 0);

    cout << ans_d << ' ' << ans_c << endl;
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
