#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int r, c; cin >> r >> c;
    if ((r == 2 || c == 2) || (r == 3 && c == 3) || (r == 4 && c == 4)) {
        cout << '*' << endl;
        return;
    }
    if (r == c) {
        cout << "1 2" << endl;
        return;
    }
    cout << "1 1" << endl;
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
