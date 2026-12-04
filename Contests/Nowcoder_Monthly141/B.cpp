#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    for (int i = 0; i <= 2 * n - 2; i += 2) {
        cout << i << ' ';
    }
    cout << endl;
    for (int i = 1; i <= 2 * n - 1; i += 2) {
        cout << i << ' ';
    }
    cout << endl;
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
