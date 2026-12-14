#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

struct DSU {
    int n;
    vector<int> fa;
    DSU(int n) : n(n), fa(2 * n + 1) {
        iota(fa.begin(), fa.end(), 0);
    }
    int find(int x) {
        if (fa[x] == x) return x;
        return fa[x] = find(fa[x]);
    }
    void unite(int x, int y) {
        int rx = find(x), ry = find(y);
        if (rx == ry) return;
        fa[rx] = ry;
    }
};

void solve() {
    int n, m, q; cin >> n >> m >> q;
    DSU dsu(n);
    int id = -1;
    for (int i = 1; i <= m; ++i) {
        int op, x, y; cin >> op >> x >> y;
        if (id != -1) continue;
        if (op == 1) {
            if (dsu.find(x) == dsu.find(y + n) || dsu.find(x + n) == dsu.find(y)) {
                if (id == -1) id = i;
                continue;
            }
            dsu.unite(x, y);
            dsu.unite(x + n, y + n);
        } else {
            if (dsu.find(x) == dsu.find(y) || dsu.find(x + n) == dsu.find(y + n)) {
                if (id == -1) id = i;
                continue;
            }
            dsu.unite(x, y + n);
            dsu.unite(x + n, y);
        }
    }
    if (id != -1) {
        cout << "-1 " << id << endl;
    }
    while (q--) {
        int op, x, y; cin >> op >> x >> y;
        if (op == 3) {
            if (dsu.find(x) == dsu.find(y)) {
                cout << "same" << endl;
            } else if (dsu.find(x) == dsu.find(y + n)) {
                cout << "enemy" << endl;
            } else {
                cout << "unknown" << endl;
            }
        }
    }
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
