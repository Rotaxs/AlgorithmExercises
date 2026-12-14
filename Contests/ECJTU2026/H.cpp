#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int inf = 1e9;

void solve() {
    int n, q; cin >> n >> q;
    vector<int> premin(n + 1, inf);
    int mx = -inf;
    for (int i = 1;  i <= n; ++i) {
        int x; cin >> x;
        premin[i] = min(premin[i - 1], x);
        mx = max(mx, x);
    }
    premin[0] = mx;
    while (q--) {
        int x; cin >> x;
        int l = -1, r = n + 1;
        while (l + 1 != r) {
            int m = (l + r) / 2;
            if (premin[m] >= x) l = m;
            else r = m;
        }
        // cout << l << endl;
        cout << (l == -1 ? 0 : l) << endl;
    }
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
