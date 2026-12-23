#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int inf = 1e9;

void solve() {
    int n, x, y; cin >> n >> x >> y;
    vector<int> a(n + 1);
    vector<int> cntx(n + 1, 0), cnty(n + 1, 0);
    int cx = 0, cy = 0;

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        if (++cnty[a[i]] == 1) ++cy;
    }
    
    int ans = inf, L, R;
    for (int l = 1, r = 1; l <= n; ++l) {
        while (r <= n && cx < x) {
            if (++cntx[a[r]] == 1) ++cx;
            if (--cnty[a[r]] == 0) --cy;
            ++r;
        }

        if (cx >= x && cy >= y) {
            if (r - l < ans) {
                ans = r - l;
                L = l;
                R = r - 1;
            }
        }

        if (--cntx[a[l]] == 0) --cx;
        if (++cnty[a[l]] == 1) ++cy;
    }

    if (ans == inf) cout << -1 << endl;
    else cout << L << ' ' << R << endl;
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
