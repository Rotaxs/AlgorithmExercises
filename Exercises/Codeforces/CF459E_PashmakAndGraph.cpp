#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

struct Edge {
    int u, v, w;
    bool operator<(const Edge &other) const {
        return w < other.w;
    }
};

void solve() {
    int n, m; cin >> n >> m;
    vector<Edge> e(m);
    for (auto &[u, v, w] : e) cin >> u >> v >> w;
    sort(e.begin(), e.end());

    vector<int> dp(n + 1, 0), next(n + 1, 0);

    for (int i = 0; i < m; ) {
        int j = i + 1;
        while (j < m && e[i].w == e[j].w) ++j;
        for (int k = i; k < j; ++k) {
            int u = e[k].u, v = e[k].v;
            next[v] = max(next[v], dp[u] + 1);
        }
        for (int k = i; k < j; ++k) {
            int v = e[k].v;
            dp[v] = max(dp[v], next[v]);
            next[v] = 0;
        }
        i = j;
    }

    cout << *max_element(dp.begin(), dp.end()) << endl;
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
