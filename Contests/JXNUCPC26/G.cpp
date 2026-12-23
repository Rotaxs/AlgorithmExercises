#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<bool> vis(2 * n + 1);
    vector<int> primes;
    for (int i = 2; i <= n * 2; ++i) {
        if (!vis[i]) primes.push_back(i);
        for (int p : primes) {
            if (1ll * p * i > n * 2) break;
            vis[i * p] = true;
            if (i % p == 0) break;
        }
    }
    ll ans = 0;
    for (int p : primes) {
        if (p == 2) continue;
        if (p <= n) ans += p / 2;
        else ans += (2 * n + 1 - p) / 2;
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
