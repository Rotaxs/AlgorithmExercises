#include <bits/stdc++.h>
using namespace std;

const int N = 110;
const int M = 10010;

struct { int to, ne; } edge[M];
int head[N], cnt;
int deg[N];

void addEdge(int u, int v) {
    edge[++cnt] = {v, head[u]};
    head[u] = cnt;
}

void solve() {
    int n, m; cin >> n >> m;
    while (m--) {
        int u, v; cin >> u >> v;
        ++deg[u]; ++deg[v];
        addEdge(u, v);
        addEdge(v, u);
    }

    int ans = 0;

    queue<int> q;
    for (int i = 1; i <= n; ++i) {
        if (deg[i] == 1) {
            q.push(i);
        }
    }

    while (!q.empty()) {
        int sz = q.size();
        while (sz--) {
            int u = q.front(); q.pop();
            deg[u] = 0;
            for (int e = head[u]; e; e = edge[e].ne) {
                int v = edge[e].to;
                --deg[v];
            }
        }
        for (int u = 1; u <= n; ++u) {
            if (deg[u] == 1) {
                q.push(u);
            }
        }
        ++ans;
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}