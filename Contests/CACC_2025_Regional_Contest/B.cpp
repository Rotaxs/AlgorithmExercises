#include <bits/stdc++.h>
using namespace std;

const int inf = 2e9;

void solve() {
    int n, k; cin >> n >> k;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    vector<int> premax(n + 1, 0), sufmax(n + 2, 0);
    vector<int> premin(n + 1, inf), sufmin(n + 2, inf);

    for (int i = 1; i <= n; ++i) {
        premax[i] = max(premax[i - 1], a[i]);
        premin[i] = min(premin[i - 1], a[i]);
    }
    for (int i = n; i >= 1; --i) {
        sufmax[i] = max(sufmax[i + 1], a[i]);
        sufmin[i] = min(sufmin[i + 1], a[i]);
    }

    int ans = inf;
    for (int i = 2; i + k - 1 <= n - 1; ++i) {
        int val = max(premax[i - 1], sufmax[i + k]) - min(premin[i - 1], sufmin[i + k]);
        ans = min(ans, val);
    }

    cout << ans << endl;
}

int main() {
    solve();
    return 0;
}