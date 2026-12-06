#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int x, k; cin >> x >> k;
    int R = (k / 2) * 5 + (k % 2) * 3;
    int L = (k / 2) * 3 + (k % 2) * 1;
    if (x >= L && x <= R) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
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
