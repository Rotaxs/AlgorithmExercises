#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    ll x, y; cin >> x >> y;
    int k; cin >> k;
    vector<int> a, b;
    while (x) {
        a.push_back(x % k);
        x /= k;
    }
    while (y) {
        b.push_back(y % k);
        y /= k;
    }
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    int sz1 = a.size(), sz2 = b.size();
    int n = min(sz1, sz2);
    int lcp = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] != b[i]) break;
        ++lcp;
    }
    int ans = sz1 - lcp + sz2 - lcp;
    cout << ans << endl;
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
