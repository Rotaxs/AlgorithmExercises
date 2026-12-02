#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<int> last(n + 1, 0), cnt(n + 1, 0);
    for (int i = 1; i <= m; ++i) {
        int sender; cin >> sender;
        int recipient = (last[sender] == 0 ? sender % n + 1 : last[sender]);
        ++cnt[recipient];
        last[recipient] = sender;
    }
    for (int i = 1; i <= n; ++i) {
        cout << cnt[i] << ' ';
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
