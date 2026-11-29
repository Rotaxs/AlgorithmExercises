#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> a(n), b(n);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
    vector<int> aa = a, bb = b;
    sort(aa.begin(), aa.end());
    sort(bb.begin(), bb.end());
    for (int i = 0; i < n; ++i) {
        if (aa[i] != bb[i]) {
            cout << "No" << endl;
            return;
        }
    }

    int start = 0, end = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] != b[i]) {
            start = i;
            break;
        }
    }
    for (int i = n - 1; i >= 0; --i) {
        if (a[i] != b[i]) {
            end = i;
            break;
        }
    }

    bool ok = true;
    for (int i = start + 1; i <= end; ++i) {
        if (a[i] != b[i - 1]) {
            ok = false;
        }
    }
    if (ok) {
        cout << "Yes" << endl;
        return;
    }
    ok = true;
    for (int i = start; i < end; ++i) {
        if (a[i] != b[i + 1]) ok = false;
    }
    if (ok) {
        cout << "Yes" << endl;
        return;
    }

    cout << "No" << endl;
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
