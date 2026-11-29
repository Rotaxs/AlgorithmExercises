#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int k; cin >> k;
    vector<int> vis(10, false);
    for (int i = 0; i < k; ++i) {
        int a; cin >> a;
        vis[a] = true;
    }
    if (!vis[9]) {
        cout << -1 << endl;
        return;
    }
    for (int i = 1; i <= 9; ++i) {
        if (vis[i]) {
            cout << i << endl;
            return;
        }
    }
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
