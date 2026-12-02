#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    string s; cin >> s;
    int on = 0, off = 0;
    for (int c : s) {
        on += (c == '1');
        off += (c == '0');
    }

    int mn = s.size(), mx = 0;
    bool toggled = false;
    for (int c : s) {
        int x = on, y = off;
        if ((!toggled && c == '1') || (toggled && c == '0')) {
            on = y + 1;
            off = x - 1;
        } else {
            on = y - 1;
            off = x + 1;
        }
        toggled = !toggled;
        mn = min(mn, on);
        mx = max(mx, on);
    }
    cout << mn << ' ' << mx << endl;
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
