#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

map<int, int> decode = {
    {0b111101101101111, 0},
    {0b100100100100100, 1},
    {0b111001111100111, 2},
    {0b111100111100111, 3},
    {0b100100111101101, 4},
    {0b111100111001111, 5},
    {0b111101111001111, 6},
    {0b100100100100111, 7},
    {0b111101111101111, 8},
    {0b111100111101111, 9},
    {0b101101111101111, 10},
    {0b111101111001001, 11},
    {0b111001001001111, 12},
    {0b111101111100100, 13},
    {0b111001111001111, 14},
    {0b001001111001111, 15}
};

void solve() {
    int n, b, t; cin >> n >> b >> t;
    vector<ll> a(n + 1, 0);
    ll T = 0;
    for (int i = 1; i <= n + 1; ++i) {
        int k; cin >> k;
        vector<int> digits(k, 0);
        for (int r = 0; r < 5; ++r) {
            string line; cin >> line;
            for (int c = 0; c < 4 * k - 1; ++c) {
                if (line[c] == '.') continue;
                int v = r * 3 + c % 4;
                digits[c / 4] |= (1 << v);
            }
        }
        int num = 0;
        for (int j = 0; j < k; ++j) {
            digits[j] = decode[digits[j]];
            num = num * b + digits[j];
        }
        if (i == n + 1) T = num;
        else a[i] = num;
    }

    vector<bitset<1000001>> dp(t + 1);
    dp[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = min(t, 10); j >= 1; --j) {
            dp[j] |= dp[j - 1] << a[i];
        }
        if (dp[t][T]) break;
    }

    cout << (dp[t][T] ? "YES" : "NO") << endl;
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
