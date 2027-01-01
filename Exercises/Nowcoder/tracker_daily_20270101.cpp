#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    if (n == 3) {
        cout << "1 2 3" << endl;
        cout << "8 9 4" << endl;
        cout << "7 6 5" << endl;
        return;
    }
    vector<int> ans(n * n);
    iota(ans.begin(), ans.end(), 1);
    swap(ans[0], ans[1]);
    swap(ans[n - 2], ans[n - 1]);
    if (n & 1) swap(ans[n], ans[n + n / 2]);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << ans[i * n + j] << ' ';
        }
        cout << endl;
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
