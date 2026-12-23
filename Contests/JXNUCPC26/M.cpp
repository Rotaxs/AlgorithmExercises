#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int mod = 1e9 + 7;
const int N = 1e6 + 10;

int fac[N], inv_f[N];

ll qpow(ll a, ll n) {
    ll res = 1;
    while (n) {
        if (n & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        n >>= 1;
    }
    return res;
}

void build(int n) {
    fac[0] = 1;
    for (int i = 1; i <= n; i++) fac[i] = 1LL * fac[i - 1] * i % mod;
    inv_f[n] = qpow(fac[n], mod - 2);
    for (int i = n - 1; i >= 0; i--)
        inv_f[i] = 1LL * inv_f[i + 1] * (i + 1) % mod;
}

ll C(int n, int m) {
    if (n < m || m < 0) return 0;
    return 1LL * fac[n] * inv_f[m] % mod * inv_f[n - m] % mod;
}

void solve() {
    int n, k; cin >> n >> k;
    if (n + 1 < 2 * k) {
        cout << 0 << endl;
        return;
    }
    ll ans = (C(n - k + 1, k) - C(n - k - 1, k - 2) % mod + mod) % mod;
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    build(N);

    int _ = 1;
    cin >> _;
    while (_--)
        solve();

    return 0;
}
