#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, k; cin >> n >> k;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    vector<int> last(n + 1);
    for (int i = n; i >= 1; --i) {
        if (i == n) {
            last[i] = i;
            continue;
        }
        if (a[i] == a[i + 1]) last[i] = last[i + 1];
        else last[i] = i;
    }
    int ans = 0;
    for (int i = 1; i <= n; ++i) {
        if (last[i] >= n - k + i) ++ans;
    }
    cout << ans << endl;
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
