#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> last(35, 0), dp(n + 1, 0);
    int ans = 0;
    for (int i = 1; i <= n; ++i) {
        ll x; cin >> x;
        dp[i] = 1;
        for (int v = 0; v <= 32; ++v) {
            if ((x >> v) & 1) {
                dp[i] = max(dp[i], dp[last[v]] + 1);
                last[v] = i; 
            }
        }
        ans = max(dp[i], ans);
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
