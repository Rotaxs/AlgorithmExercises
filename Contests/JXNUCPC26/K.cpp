#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const ll inf = 1e9;

void solve() {
    int n, m; cin >> n >> m;
    vector<vector<int>> e(n + 1);
    while (m--) {
        int u, v; cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }

    vector<int> color(n + 1, 0);
    vector<int> cnt(3, 0);

    function<bool(int)> dfs = [&](int u) -> bool {
        ++cnt[color[u]];
        for (int v : e[u]) {
            if (color[v] == color[u]) return false;
            if (color[v]) continue;
            color[v] = 3 - color[u];
            if (!dfs(v)) return false;
        }
        return true;
    };

    int ans = 0;

    for (int u = 1; u <= n; ++u) {
        if (!color[u]) {
            cnt[1] = cnt[2] = 0;
            color[u] = 1;
            if (!dfs(u)) {
                cout << -1 << endl;
                return;
            }
            ans += max(cnt[1], cnt[2]);
        }
    }

    cout << ans << endl;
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
