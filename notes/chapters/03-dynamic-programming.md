# 动态规划

## 线性 DP

### 子数组最大累加和

- **时间复杂度**：$O(n)$
- **空间复杂度**：$O(n)$；滚动变量优化后为 $O(1)$
- **状态**：$dp[i]$ 表示以 $a[i]$ 结尾的最大子数组和

$$
dp[i] = \max(dp[i - 1] + a[i], a[i]),\qquad dp[1] = a[1]
$$

```cpp
const int N = 2 * 1e5 + 10;
int n, dp[N];

int main() {
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    dp[1] = a[1];
    int ans = dp[1];
    for (int i = 2; i <= n; i++) {
        dp[i] = max(a[i], dp[i - 1] + a[i]);
        ans = max(dp[i], ans);
    }
    cout << ans << '\n';
    return 0;
}
```

注意到 $dp$ 只受上一个状态的影响，所以可以空间压缩

```cpp
int n;

int main() {
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int sum = a[1];
    int ans = a[1];
    for (int i = 2; i <= n; i++) {
        sum = max(a[i], sum + a[i]);
        ans = max(sum, ans);
    }
    cout << ans << '\n';
    return 0;
}
```

## 背包 DP

### 0-1 背包

- **时间复杂度**：$O(nC)$
- **空间复杂度**：$O(nC)$；滚动数组优化后为 $O(C)$
- **状态**：$dp[i][j]$ 表示前 $i$ 个物品在容量不超过 $j$ 时的最大价值

$$
dp[i][j] = \max(dp[i - 1][j], dp[i - 1][j - cost[i]] + val[i])
$$

```cpp
for (int i = 1; i <= n; i++) {
    for (int j = 0; j <= c; j++) {
        dp[i][j] = dp[i - 1][j];
        if (j >= cost[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - cost[i]] + val[i]);
    }
}
```
空间压缩时容量必须倒序枚举，避免同一物品被重复选取。

```cpp
for (int i = 1; i <= n; i++) {
    for (int j = c; j >= cost[i]; j--)
        dp[j] = max(dp[j], dp[j - cost[i]] + val[i]);
}
```

## 图上 DP

### 以顶点作为最后一个节点定义状态

[**ABC486E Increasing Walk**](https://atcoder.jp/contests/abc486/tasks/abc486_e)

> 题目大意：多测，给定一个 $n$ 顶点 $m$ 条边的带权图，求图上满足边权和严格递增的游走的最大边权和
> $2 \leq n \leq 2e5, 1\leq m \leq 2e5, 1\leq u, v\leq n$

首先对边按照边权进行排序，定义 `dp[u]` 表示游走到 `u` 时的最大边权和，加上排序，可以赋予其表示游走到 `u` 的最大边权和，且目前的最大边权为 `w` 的含义

那么

$$
dp[u] = \max(dp[v] + w)
$$

注意边权相同的边，分组处理即可

```cpp
struct Edge {
    int u, v;
    ll w;
    bool operator<(const Edge &ohter) const {
        return w < ohter.w;
    }
};

void solve() {
    int n, m; cin >> n >> m;
    vector<Edge> e(m);
    for (auto &[u, v, w] : e) cin >> u >> v >> w;
    sort(e.begin(), e.end());

    vector<ll> dp(n + 1, 0), next(n + 1, 0);
    for (int i = 0; i < m; ) {
        int j = i + 1;
        while (j < m && e[i].w == e[j].w) ++j;
        for (int k = i; k < j; ++k) {
            int u = e[k].u, v = e[k].v;
            ll w = e[k].w;
            next[u] = max(next[u], dp[v] + w);
            next[v] = max(next[v], dp[u] + w);
        }
        for (int k = i; k < j; ++k) {
            int u = e[k].u, v = e[k].v;
            dp[u] = max(dp[u], next[u]);
            dp[v] = max(dp[v], next[v]);
            next[u] = next[v] = 0;
        }
        i = j;
    }

    cout << *max_element(dp.begin(), dp.end()) << endl;
}
```



