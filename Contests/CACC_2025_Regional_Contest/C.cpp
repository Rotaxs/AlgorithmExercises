#include <bits/stdc++.h>
using namespace std;

using i128 = __int128;
using ll = long long;

struct segtree {
    int n;
    vector<i128> tree;
    vector<ll> addVal, arr;
    segtree(int n) : n(n), arr(n, 0), 
                tree((n + 1) << 2, 0), addVal((n + 1) << 2, 0) {}
    void pushup(int p) {
        tree[p] = tree[p << 1] + tree[p << 1 | 1];
    }
    void pushdown(int p, int l, int r) {
        if (addVal[p]) {
            int m = (l + r) / 2;
            addVal[p << 1] += addVal[p];
            
            addVal[p << 1 | 1] += addVal[p];
            addVal[p] = 0;
        }
    }
};

void print(const i128 &x) {
    // for (int p = )
}

void solve() {
    // int n, m; cin >> n >> m;

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}