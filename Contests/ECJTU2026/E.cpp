#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

struct Node {
    string name;
    int a, b, c;
    int tot;
    bool operator<(const Node &other) const {
        if (tot != other.tot) return tot > other.tot;
        if (a != other.a) return a > other.a;
        return name < other.name;
    }
};

void solve() {
    int n; cin >> n;
    vector<Node> score(n);
    for (auto &[name, a, b, c, tot] : score) {
        cin >> name >> a >> b >> c;
        tot = a + b + c;
    }
    sort(score.begin(), score.end());
    for (auto [name, a, b, c, tot] : score) {
        cout << name << ' ' << tot << endl;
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
