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

## 可达性 DP

[**牛客周赛 Round 168**](https://ac.nowcoder.com/acm/contest/142559/G)

> 题目大意：有两堆物品，一堆有 $n$ 个物品，一堆有 $m$ 个物品，每堆物品按照从顶到底的顺序给出，每个物品有价值和标志
> 
> - 若刚取出的物品的标志为 0，则下次可以从任意一非空堆中取物品
> - 若刚取出的物品的标志是 1，则下次只能从另一堆取物品，如果另一堆为空，则结束
> 
> 要求取出 $k$ 件物品的最大价值，如果无法取出 $k$ 件物品，则输出 `IMPOSSIBLE`
> 多测，$1\leq n, m\leq 2e3, 0\leq k\leq\min(n + m, 2e3)$

由于只能按照顺序取，因此如果能够知道在 $A$ 堆取出 $i$ 个，且在 $B$ 堆中取出 $j$ 个是可达的，就可以通过前缀和直接计算出这个方案的价值，然后枚举出最大价值即可，因此只需进行可达性判断即可

定义 `f[i][j].first` 表示从 $A$ 堆取 $i$ 个，在 $B$ 堆取 $j$ 个，且最后一次从 $A$ 中取是否可达，`f[i][j].second` 类似定义

```cpp
struct Stuff {
    ll val;
    int flag;
};

void solve() {
    int n, m, k;
    cin >> n >> m >> k;

    vector<Stuff> A(n + 1), B(m + 1);
    vector<ll> preA(n + 1, 0), preB(m + 1, 0);

    for (int i = 1; i <= n; ++i) {
        cin >> A[i].val >> A[i].flag;
        preA[i] = preA[i - 1] + A[i].val;
    }
    for (int j = 1; j <= m; ++j) {
        cin >> B[j].val >> B[j].flag;
        preB[j] = preB[j - 1] + B[j].val;
    }

    if (k == 0) {
        cout << 0 << endl;
        return;
    }

    int maxI = min(n, k), maxJ = min(m, k);
    vector<vector<pair<bool, bool>>> f(
        maxI + 1, vector<pair<bool, bool>>(maxJ + 1, {false, false})
    );

    // 第一件可以从任意一堆取
    f[1][0].first = true;
    f[0][1].second = true;

    for (int i = 0; i <= maxI; ++i) {
        for (int j = 0; j <= maxJ && i + j < k; ++j) {
            auto [lastA, lastB] = f[i][j];

            // 取 A[i + 1] 上次取 B 可以直接换堆，上次取 A 要检查 A[i]
            if (i < maxI && (lastB || (lastA && A[i].flag == 0))) {
                f[i + 1][j].first = true;
            }
            // 取 B[j + 1] 上次取 A 可以直接换堆，上次取 B 要检查 B[j]
            if (j < maxJ && (lastA || (lastB && B[j].flag == 0))) {
                f[i][j + 1].second = true;
            }
        }
    }

    ll ans = LLONG_MIN;
    for (int i = 0; i <= maxI; ++i) {
        int j = k - i;
        if (j > maxJ) continue;
        if (f[i][j].first || f[i][j].second) {
            ans = max(ans, preA[i] + preB[j]);
        }
    }

    if (ans == LLONG_MIN) {
        cout << "IMPOSSIBLE" << endl;
    } else {
        cout << ans << endl;
    }
}
```


