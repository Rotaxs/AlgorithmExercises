#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;
using pii = pair<ll, ll>;

void solve() {
    int n, m; cin >> n >> m;
    ll sx, sy, tx, ty; cin >> sx >> sy >> tx >> ty;

    vector<pii> p(n), op(m);

    for (auto &[x, y] : p) cin >> x >> y;
    for (auto &[a, b] : op) cin >> a >> b;
    sort(p.begin(), p.end());

    int S = lower_bound(p.begin(), p.end(), pii{sx, sy - 1}) - p.begin();
    int T = lower_bound(p.begin(), p.end(), pii{tx, ty - 1}) - p.begin();

    vector<int> dis(n, -1);
    queue<int> q;

    q.push(S);
    dis[S] = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (u == T) break;

        auto [x, y] = p[u];
        y++;

        for (auto [a, b] : op) {
            ll nx = x + a, ny = y + b;
            auto it = lower_bound(p.begin(), p.end(), pii{nx, ny});

            if (it != p.end() && *it == pii{nx, ny}) continue;
            if (it == p.begin()) continue;
            --it;
            if (it->first != nx) continue;
            int v = it - p.begin();
            if (dis[v] != -1) continue;

            dis[v] = dis[u] + 1;
            q.push(v);
        }
    }

    cout << dis[T] << '\n';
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