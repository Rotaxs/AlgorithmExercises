#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<string> mat(n);
    for (auto &line : mat) cin >> line;

    int ans = 0;
    int ans_x1, ans_x2, ans_y1, ans_y2;

    for (int x1 = 0; x1 < n; ++x1) {
        for (int y1 = 0; y1 < m; ++y1) {
            for (int x2 = x1; x2 < n; ++x2) {
                for (int y2 = y1; y2 < m; ++y2) {
                    bool ok = true;
                    for (int r = x1; r <= x2; ++r) {
                        for (int c = y1; c <= y2; ++c) {
                            if (mat[r][c] == '*') { 
                                ok = false;
                                break;
                            }
                        }
                        if (!ok) break;
                    }
                    if (ok) {
                        int h = x2 - x1 + 1;
                        int w = y2 - y1 + 1;
                        if (h * w > ans) {
                            ans = h * w;
                            ans_x1 = x1;
                            ans_x2 = x2;
                            ans_y1 = y1;
                            ans_y2 = y2;
                        }
                    }
                }
            }
        }
    }

    cout << ans_x1 + 1 << ' ' << ans_y1 + 1 << ' '
     << ans_x2 + 1 << ' ' << ans_y2 + 1 << endl;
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
