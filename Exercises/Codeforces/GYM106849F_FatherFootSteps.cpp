#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> a;
    int sz = 0, mx = 0;
    for (int i = 1; i <= n; ++i) {
        int x; cin >> x;
        mx = max(mx, x);
        if (sz == 0 || x != a[sz - 1]) {
            a.push_back(x);
            ++sz;
        }
    }
    vector<int> b(mx + 1);
    if (sz >= 2) {
        ++b[a[0]];
        ++b[a[sz - 1]];
    }
    for (int i = 1; i < sz - 1; ++i) {
        if (a[i - 1] == a[i + 1]) {
            b[a[i]] += 2;
        } else {
            ++b[a[i]];
        }
    }
    int ans = 1e9;
    for (int x = 1; x <= mx; ++x) {
        ans = min(ans, sz - 1 - b[x]);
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
