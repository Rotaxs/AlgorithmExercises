#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const string t = "bie";

bool check(string &s) {
    int n = s.size();
    if (n < 3) return false;
    for (int i = 0; i + 2 < n; ++i) {
        bool found = true;
        for (int j = 0; j < 3; ++j) {
            if (s[i + j] != t[j]) {
                found = false;
                break;
            }
        }
        if (found) return true;
    }
    return false;
}

void solve() {
    int n; cin >> n;
    set<string> st;
    for (int i = 0; i < n; ++i) {
        int m; cin >> m;
        bool output = false;
        while (m--) {
            string s; cin >> s;
            if (!st.count(s) && check(s)) {
                cout << s << endl;
                st.insert(s);
                output = true;
            }
        }
        if (!output) {
            cout << "Time to play Genshin Impact, Teacher Rice!" << endl;
        }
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
