#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<char> has;    // has[mask] = 1 如果 mask 在输入中出现
vector<char> vis1;   // vis1[x] = 1 表示编号为 x 的点已经被 DFS1 访问
vector<char> vis2;   // vis2[mask] = 1 表示在 “补集子集” DFS2 中已访问

// 第一个 DFS：从实际输入点 x 出发，把它能到达的所有点都标记为 vis1
void DFS1(int x) {
    vis1[x] = 1;
    // 计算 x 的补集掩码：所有位中除了 x 中的 1 位，其它位置为 1
    int cm = ((1<<n) - 1) ^ x;
    if (!vis2[cm]) DFS2(cm);
}

// 第二个 DFS：在位子集空间中遍历 mask 的所有子集
void DFS2(int mask) {
    vis2[mask] = 1;
    // 如果当前子集恰好也是一个输入点，且还未被主 DFS1 访问，就去连通它
    if (has[mask] && !vis1[mask]) {
        DFS1(mask);
    }
    // 枚举所有去掉一个 1 位之后的子集
    for (int i = 0; i < n; ++i) {
        if (mask & (1<<i)) {
            int sub = mask ^ (1<<i);
            if (!vis2[sub]) {
                DFS2(sub);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while ( (cin >> n >> m) ) {
        has.assign(1<<n, 0);
        vis1.assign(1<<n, 0);
        vis2.assign(1<<n, 0);

        vector<int> a(m);
        for (int i = 0; i < m; ++i) {
            cin >> a[i];
            has[a[i]] = 1;
        }

        int components = 0;
        for (int x : a) {
            if (!vis1[x]) {
                ++components;
                DFS1(x);
            }
        }
        cout << components << "\n";
    }
    return 0;
}
