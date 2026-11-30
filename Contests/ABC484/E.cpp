#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

struct BIT {
    int n;
    vector<ll> tree;
    BIT(int n) : n(n), tree(n + 1, 0) {}
    int lowbit(int x) { return x & -x; }
    void add(int i, ll v) {
        while (i <= n) {
            tree[i] += v;
            i += lowbit(i);
        }
    }
    ll query(int i) {
        ll res = 0;
        while (i >= 1) {
            res += tree[i];
            i -= lowbit(i);
        }
        return res;
    }
};

void solve() {
    ll n, L, R; cin >> n >> L >> R;
    vector<ll> s(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        ll x; cin >> x;
        s[i] = s[i - 1] + x;
    }

    vector<ll> b = s;
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    BIT bt(b.size());

    // +1 转化为 1-based
    int p0 = lower_bound(b.begin(), b.end(), s[0]) - b.begin() + 1;
    bt.add(p0, 1);

    ll ans = 0;
    for (int r = 1; r <= n; ++r) {
        int high = upper_bound(b.begin(), b.end(), s[r] - L) - b.begin() + 1 - 1;
        int low = lower_bound(b.begin(), b.end(), s[r] - R) - b.begin() + 1;
        ans += bt.query(high) - bt.query(low - 1);
        int p = lower_bound(b.begin(), b.end(), s[r]) - b.begin() + 1;
        bt.add(p, 1);
    }

    cout << ans << endl;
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
