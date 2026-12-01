#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, q; cin >> n >> q;
    vector<int> a(n + 1);

    for (int i = 1; i <= n; ++i) a[i] = i;

    // -3 -2 -1 4 5

    while (q--) {
        int k; cin >> k;
        for (int i = 1; i <= (k + 1) / 2; ++i) {
            int j = k - i + 1;

            swap(a[i], a[j]);

            if (i == j) a[i] = -a[i];
            else {
                a[i] = -a[i];
                a[j] = -a[j];
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << a[i] << endl;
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
