#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<bool> vis(n + 1);
    for (int i = 1; i <= m; ++i) {
        int x; cin >> x;
        vis[x] = true;
    }
    int ans = 0;
    if (vis[1]) ++ans;
    for (int i = 2; i <= n; ++i) {
        if (vis[i] && !vis[i - 1]) {
            ++ans;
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
