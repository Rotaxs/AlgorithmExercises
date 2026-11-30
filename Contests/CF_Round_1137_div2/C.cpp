#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n; cin >> n;
    vector<int> p(n + 1);
    for (int i = 1; i <= n; ++i) cin >> p[i];
    vector<int> l(n + 1), r(n + 1);
    stack<int> st;
    for (int i = 1; i <= n; ++i) {
        while (!st.empty() && p[i] < p[st.top()]) st.pop();
        if (st.empty()) l[i] = 0;
        else l[i] = st.top();
        st.push(i);
    }
    while (!st.empty()) st.pop();
    for (int i = n; i >= 1; --i) {
        while (!st.empty() && p[i] < p[st.top()]) st.pop();
        if (st.empty()) r[i] = n + 1;
        else r[i] = st.top();
        st.push(i);
    }
    ll ans = 0;
    for (int i = 1; i <= n; ++i) {
        int L = i - l[i] - 1, R = r[i] - i - 1;
        if (L == 0 || R == 0) {
            ans += L + R + 1;
        } else {
            ans += 2;
        }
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
