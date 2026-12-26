#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

// void solve() {
//     int n; cin >> n;
//     vector<double> a(n);
//     for (int i = 0; i < n; ++i) {
//         cin >> a[i];
//     }
//     for (int i = 1; i <= 10000000; ++i) {
//         for (int j = 0; j < n; ++j) {
//             a[j] /= 2;
//             a[(j + 1) % n] += a[j];
//         }
//     }

//     for (int i = 0; i < n; ++i) {
//         cout << a[i] << ' ';
//     }
//     cout << endl;
// }

void solve() {
    double n; cin >> n;
    vector<double> a(n);
    double sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        sum += a[i];
    }
    cout << fixed << setprecision(10);
    for (int i = 0; i < n; ++i) {
        if (i == 0) cout << 2 * sum / (n + 1);
        else cout << sum / (n + 1);
        cout << ' ';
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
