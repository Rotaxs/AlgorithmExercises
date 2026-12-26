#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int x; cin >> x;

    auto compute = [&](int m) -> int {
        int l = 0, r = m + 1;
        while (l + 1 != r) {
            int mid = (l + r) / 2;
            if ((mid + m) * (m - mid + 1) / 2 >= x) l = mid;
            else r = mid;
        }
        return 2  * m - l;
    };

    auto get_l = [&]() -> int {
        int l = 0, r = x + 1;
        while (l + 1 != r) {
            int m = (l + r) / 2;
            if ((1 + m) * m / 2 >= x) r = m;
            else l = m;
        }
        return r;
    };

    int l = get_l() - 1, r = x + 1;
    while (l + 1 != r) {
        int m = (l + r) / 2;
        if (compute(m) <= compute(m + 1)) r = m;
        else l = m;
    }

    cout << compute(r) << endl;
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
