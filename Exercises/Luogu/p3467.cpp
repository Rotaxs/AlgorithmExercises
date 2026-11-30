#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> h(n + 1);
    for (int i = 1; i <= n; ++i) {
        int _; cin >> _ >> h[i];
    }
    stack<int> st;
    int ans = 0;
    for (int i = 1; i <= n; ++i) {
        while (!st.empty() && h[i] < st.top()) st.pop();
        if (st.empty() || h[i] != st.top()) {
            ++ans;
        }
        st.push(h[i]);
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
