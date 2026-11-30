#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

struct BIT {
    int n;
    vector<int> tree;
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
    int n; cin >> n;
    vector<ll> s(n + 1, 0);
    bool ok = true;
    for (int i = 1; i <= n; ++i) {
        ll x; cin >> x;
        s[i] = s[i - 1] + x;
        if (s[i] < 0) ok = false;
    }
    if (!ok) {
        cout << -1 << endl;
        return;
    }
    
    vector<ll> b = s;
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    BIT bt(b.size());

    ll ans = 0;
    for (int i = 1; i <= n; ++i) {
        int p = lower_bound(b.begin(), b.end(), s[i]) - b.begin() + 1;
        bt.add(p, 1);
        ans += i - bt.query(p);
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
