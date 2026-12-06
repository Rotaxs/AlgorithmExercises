#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> a(n + 1);
    ll sum = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum += a[i];
    }
    map<ll, ll> cnt;
    ll s = a[1];
    ++cnt[s];
    ll ans = 0;
    for (int j = 2; j < n; ++j) {
        s += a[j];
        if (sum + 1 - s == 0) {
            if (s == 0) {
                ans += j - 1;
            }
        } else if (s % (sum + 1 - s) == 0) {
            ans += cnt[s / (sum + 1 - s)];
        }
        ++cnt[s];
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
