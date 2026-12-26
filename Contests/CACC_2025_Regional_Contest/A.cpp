#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m; cin >> n >> m;
    vector<int> a(n + 1);
    iota(a.begin(), a.end(), 0);

    // vector<int> p(n + 1, 0);
    // p[1] = (1 + m - 2) % n + 1;
    // for (int i = 2; i <= n; ++i) {
    //     p[i] = (p[i - 1] + m - 2) % (n - i + 1) + 1;
    // }

    // for (int i = 1; i <= n; ++i) {
    //     for (int j = p[i] + 1; j <= n - i + 1; ++j) {
    //         a[j - 1] = a[j];
    //     }
    // }

    int p = (m - 1) % n + 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = p + 1; j <= n - i + 1; ++j) {
            a[j - 1] = a[j];
        }
        if (i != n) p = (p + m - 2) % (n - i) + 1;
    }

    cout << a[1] << endl;
}

int main() {
    solve();
    return 0;
}