#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    ll k; cin >> k;
    vector<ll> s(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        ll a; cin >> a;
        s[i] = s[i - 1] + a;
    }
    map<ll, ll> mp;
    mp[0] = 1;
    ll ans = 0;
    for (int i = 1; i <= n; ++i) {
        ll t = s[i] - k;
        if (mp.count(t)) {
            ans += mp[t];
        }
        ++mp[s[i]];
    }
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
