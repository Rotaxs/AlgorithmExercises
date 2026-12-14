#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    string a, b, c; cin >> a >> b >> c;
    string f = "false", t = "true";
    if ((a == f && b == t && c == t) ||
        (a == t && b == f && c == f)) {
            cout << "No" << endl;
            return;
    }
    cout << "Yes" << endl;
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
