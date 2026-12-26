#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

ll exgcd(ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    ll g = exgcd(b, a % b, y, x);
    y -= a / b * x;
    return g;
}

void solve() {
    ll n, m; cin >> n >> m;
    ll A = 0, B = n, C = n * (n + 1) / 2;
    for (int i = 1; i <= n; ++i) {
        int a; cin >> a;
        A = (A + a) % m;
    }
    ll x1, x2, y1, y2;
    ll h = exgcd(B, C, x1, y1);
    ll g = exgcd(h, m, x2, y2);
    ll ans = A % g;

    auto norm = [&](ll x) -> ll {
        return (x % m + m) % m;
    };

    ll t = norm((ans - A) / g);
    ll k = norm(x2) * t % m;

    ll s = norm(x1) * k % m;
    ll d = norm(y1) * k % m;

    cout << ans << endl;
    cout << s << ' ' << d  << endl;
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
