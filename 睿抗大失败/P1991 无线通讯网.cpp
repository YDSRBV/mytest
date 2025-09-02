#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <iomanip>
using namespace std;

// 并查集数据结构
struct UnionFind {
    vector<int> parent;
    vector<int> rank;
    int comps; // 连通分量个数

    UnionFind(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        comps = n;
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]); // 路径压缩
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int rx = find(x);
        int ry = find(y);
        if (rx == ry) return; // 已在同一连通分量

        // 按秩合并
        if (rank[rx] < rank[ry]) {
            parent[rx] = ry;
        } else if (rank[rx] > rank[ry]) {
            parent[ry] = rx;
        } else {
            parent[ry] = rx;
            rank[rx]++;
        }
        comps--; // 合并后连通分量减少
    }
};

// 计算两点间欧几里得距离
double calcDistance(int x1, int y1, int x2, int y2) {
    long dx = x1 - x2;
    long dy = y1 - y2;
    return sqrt(dx*dx + dy*dy);
}

int main() {
    int S, P;
    cin >> S >> P;

    // 读取所有哨所坐标
    vector<pair<int, int>> outposts(P);
    for (int i = 0; i < P; i++) {
        cin >> outposts[i].first >> outposts[i].second;
    }

    // 如果卫星电话数量S >= 哨所数量P，无需无线电
    if (S >= P) {
        cout << "0.00" << endl;
        return 0;
    }

    // 存储所有边（哨所之间的距离）
    vector<pair<double, pair<int, int>>> edges;
    for (int i = 0; i < P; i++) {
        for (int j = i + 1; j < P; j++) {
            double dist = calcDistance(
                outposts[i].first, outposts[i].second,
                outposts[j].first, outposts[j].second
            );
            edges.push_back({dist, {i, j}});
        }
    }

    // 按距离从小到大排序
    sort(edges.begin(), edges.end());

    // 初始化并查集
    UnionFind uf(P);
    double ans = 0.0;

    // Kruskal算法：遍历所有边
    for (auto& edge : edges) {
        double dist = edge.first;
        int u = edge.second.first;
        int v = edge.second.second;

        // 如果当前连通分量数已等于S，退出循环
        if (uf.comps == S) break;

        // 如果u和v不在同一连通分量，合并它们
        if (uf.find(u) != uf.find(v)) {
            uf.unite(u, v);
            ans = dist; // 更新答案为当前边权
        }
    }

    // 输出答案，保留两位小数
    cout << fixed << setprecision(2) << ans << endl;
    return 0;
}