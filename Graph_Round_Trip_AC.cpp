#include <bits/stdc++.h>
using namespace std;

void answer(int i, int ptr, vector<int> &parent) {
    vector<int> path;
    int x = ptr;
    while (x != i) {
        path.push_back(x);
        x = parent[x];
    }
    reverse(path.begin(), path.end()); // 變成 (..., ptr) 要接在 i 後
    path.insert(path.begin(), i);      // [i, ..., ptr]
    path.push_back(i);                 // 關閉環 [i, ..., ptr, i]

    cout << path.size() << "\n";
    for (int v : path)
        cout << v << " ";
    cout << "\n";
}

void dfs(bool &found,
         int ptr,
         vector<vector<int>> &roads,
         vector<int> &parent,
         vector<int> &visited,
         vector<bool> &in_stack,
         stack<int> &current) {
    if (found)
        return;

    visited[ptr] = 1;
    in_stack[ptr] = true;
    current.push(ptr);

    for (auto &i : roads[ptr]) {
        if (found)
            break;
        if (i == parent[ptr])
            continue; // 父邊跳過

        if (!visited[i]) {
            parent[i] = ptr;
            dfs(found, i, roads, parent, visited, in_stack, current); // <-- 修正：走 i
        } else if (in_stack[i]) {
            // 指向祖先：找到環
            found = true;
            answer(i, ptr, parent); // 重建 i..ptr 並補回 i
            break;
        }
    }

    in_stack[ptr] = false; // 回朔
    current.pop();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> roads(n + 1);
    for (int t = 0; t < m; t++) {
        int j, k;
        cin >> j >> k;
        roads[j].push_back(k);
        roads[k].push_back(j);
    }

    vector<int> parent(n + 1, 0);
    vector<int> visited(n + 1, 0);
    vector<bool> in_stack(n + 1, false);
    stack<int> current;

    bool found = false;
    for (int i = 1; i <= n && !found; i++) {
        if (!visited[i]) {
            parent[i] = 0;
            dfs(found, i, roads, parent, visited, in_stack, current);
        }
    }

    if (!found)
        cout << "IMPOSSIBLE\n";
    return 0;
}
