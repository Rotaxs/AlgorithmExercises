#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    ll a, b, c, d; cin >> a >> b >> c >> d;
    ll ans = 0;
    for (ll x = -1000; x <= 1000; ++x) {
        for (ll y = -1000; y <= 1000; ++y) {
            ll cz = d - a * x - b * y;
            if (c == 0) {
                if (cz == 0) ans += 2001;
            } else if (cz % c == 0) {
                int z = cz / c;
                if (z >= -1000 && z <= 1000) ++ans;
            }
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
