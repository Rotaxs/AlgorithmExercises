#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, k, t; cin >> n >> k >> t;
    if (k < t + 1 || n + t + 1 < 2 * k) {
        cout << -1 << endl;
        return;
    }
    string ans = "";
    ans.append(t + 1, '1');
    int zeros = n - k, ones = k - t - 1;
    while (zeros > 0 || ones > 0) {
        if (zeros-- > 0) ans += '0';
        if (ones-- > 0) ans += '1';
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
