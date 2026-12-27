#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

struct Fan {
    int id, a, b;
    int support;
    bool operator<(const Fan &other) const {
        if (support == other.support) {
            if (b == other.b) {
                return id > other.id;
            }
            return b < other.b;
        }
        return support < other.support;
    }
};

void solve() {
    int n, k; cin >> n >> k;
    priority_queue<Fan> f;
    vector<int> ans;
    for (int i = 1; i <= n; ++i) {
        int a, b; cin >> a >> b;
        f.push({i, a, b, a + 2 * b});
    }
    while ((int)ans.size() < k) {
        ans.push_back(f.top().id);
        f.pop();
    }
    sort(ans.begin(), ans.end());
    for (auto &id : ans) cout << id << ' ';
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
