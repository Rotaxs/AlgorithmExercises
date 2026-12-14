#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll = long long;
using ull = unsigned long long;

const static int dx[] = {-1, 0, 1, 0};
const static int dy[] = {0, -1, 0, 1};

void solve() {
    int n, m; cin >> n >> m;
    vector<string> maze(n, string(m, ' '));

    queue<int> q;
    vector<bool> vis(n * m);
    vector<int> dp(n * m, false);

    for (int i = 0; i < n; ++i) {
        cin >> maze[i];
        for (int j = 0; j < m; ++j) {
            if ((maze[i][j] == '.' || maze[i][j] == '0') && (i == 0 || i == n - 1 || j == 0 || j == m - 1)) {
                int u = i * m + j;
                dp[u] = true;
                vis[u] = true;
                q.push(u);
            }
        }
    }

    while (!q.empty()) {
        int u = q.front(); q.pop();
        int cx = u / m, cy = u % m;
        for (int i = 0; i < 4; ++i) {
            int nx = cx + dx[i], ny = cy + dy[i];
            int v = nx * m + ny;
            if (nx < 0 || ny < 0 || nx >= n || ny >= m) {
                dp[u] = true;
                continue;
            }
            if (maze[nx][ny] == '1') continue;
            if (dp[v]) dp[u] = true;
            if (vis[v]) continue;
            vis[v] = true;
            q.push(v);
        }
    }

    int ans = 0;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            if (maze[i][j] == '0' && dp[i * m + j]) ++ans;
    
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
