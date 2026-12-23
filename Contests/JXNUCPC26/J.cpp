#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    auto check = [&](ll x) -> bool {
        ll cnt = 1, cur = 0;
        for (int i = 1; i <= n; ++i) {
            if (cur + a[i] > x) {
                ++cnt;
                cur = a[i];
                if (cur > x) return false;
            } else {
                cur += a[i];
            }
            if (cnt > m) return false;
        }
        return cnt <= m;
    };

    ll l = 0, r = 1e18;
    while (l + 1 != r) {
        ll m = l + ((r - l) >> 1);
        if (check(m)) r = m;
        else l = m;
    }
    cout << r << endl;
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
