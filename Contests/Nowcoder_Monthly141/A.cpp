#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    int cnt = 0;
    ll ans = 0;
    for (int i = 1; i <= n; ++i) {
        string s; cin >> s;
        if (s.size() >= 2 && s[0] == 'z' && s[1] == 'h') {
            ++cnt;
        } else if (s[0] == 'l') {
            ans += cnt;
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
