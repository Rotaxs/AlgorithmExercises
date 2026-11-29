#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> a(n + 2, 0);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    vector<ll> dp(n + 1, 0), last(n + 1, 0);
    ll ans = 1;
    for (int i = 1; i <= n; ++i) {
        dp[i] = dp[last[a[i]]] + i - last[a[i]] - 1;
        last[a[i]] = i;

        if (a[i] != a[i + 1]) {
            ans += dp[i];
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
