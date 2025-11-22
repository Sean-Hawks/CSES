#include <bits/stdc++.h>
using namespace std;

int find(vector<int> &parent, int x) {
    return (parent[x] == x ? x : parent[x] = find(parent, parent[x]));
}

bool merge(vector<int> &tree_size, vector<int> &parent, int u, int v) {
    // 初始化
    int ru = find(parent, u);
    int rv = find(parent, v);
    // 已經同根
    if (ru == rv) {
        return 0;
    }
    // 小併大
    if (tree_size[ru] < tree_size[rv])
        swap(ru, rv);
    // 把大的 size 加上小的
    tree_size[rv] += tree_size[ru];
    // 合併 root (小的 root = 大的 root)
    parent[ru] = rv;

    // needed_edge--;
    return 1;
}

void link(vector<int> &parent, int needed_edge) {
    // find 相同 false
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> parent(n + 1);
    int needed_edge = n - 1;
    vector<int> tree_size(n, 1);

    // 1-based
    for (auto &i : parent) {
        parent[i] = i;
    }

    vector<pair<int, int>> edge(m);
    for (int i = 0; i < edge.size(); i++) {
        int edge1, edge2;
        cin >> edge1 >> edge2;
        edge.push_back({edge1, edge2});

        if (merge(tree_size, parent, edge[i].first, edge[i].second))
            needed_edge--;
    }

    cout << needed_edge << "\n";
    link(parent, needed_edge);
}
