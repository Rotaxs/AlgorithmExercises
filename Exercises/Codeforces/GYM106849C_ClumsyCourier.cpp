#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int mod = 998244353;
const int N = 1e6;

ll fac[N];

ll qpow(ll a, int n) {
    ll res = 1;
    while (n) {
        if (n & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return res;
}

void build_fac(int n) {
    fac[0] = 1;
    for (int i = 1; i <= n; ++i) 
        fac[i] = (fac[i - 1] * i) % mod;
}

ll C(int n, int m) {
    if (n < m || m < 0) return 0;
    build_fac(n);
    return fac[n] * qpow(fac[m] * fac[n - m] % mod, mod - 2) % mod;
}

void solve() {
    int r, c, u, l; cin >> r >> c >> u >> l;

    auto compute = [&](int n, int m) -> ll {
        vector<vector<ll>> dp(n + 2, vector<ll>(m + 1, 0));
        for (int i = 1; i <= n; ++i) dp[i][0] = 1;
        for (int k = 1; k <= m; ++k) {
            for (int i = 1; i <= n; ++i) {
                dp[i][k] = (dp[i - 1][k] + dp[i + 1][k - 1]) % mod;
            }
        }
        return dp[n][m];
    };
    ll a = compute(r, u), b = compute(c, l);
    ll ans = ((a * b) % mod * C(r - 1 + 2 * u + c - 1 + 2 * l, r - 1 + 2 * u)) % mod;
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
