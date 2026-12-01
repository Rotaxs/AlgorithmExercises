#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<vector<int>> e(n + 1);
    vector<int> cnt(n + 1);

    for (int i = 1; i <= m; ++i) {
        int a, b; cin >> a >> b;
        ++cnt[a];
        e[a].push_back(b);
    }

    auto better = [&](int a, int b) -> bool {
        return (cnt[a] > cnt[b] || (cnt[a] == cnt[b] && a < b));
    };

    int m1 = 1, m2 = 2;
    if (better(m2, m1)) {
        swap(m1, m2);
    }

    for (int i = 3; i <= n; ++i) {
        if (better(i, m1)) {
            m2 = m1;
            m1 = i;
        } else if (better(i, m2)) {
            m2 = i;
        }
    }

    for (int k = 1; k <= n; ++k) {
        int ans = (k == m1 ? m2 : m1);
        for (int b : e[k]) {
            ++cnt[b];
            if (better(b, ans)) ans = b;
        }
        for (int b : e[k]) {
            --cnt[b];
        }
        cout << ans << endl;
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
