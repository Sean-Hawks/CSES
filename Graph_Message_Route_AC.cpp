#include <bits/stdc++.h>
using namespace std;

// 依你原本接口：把結果直接在這裡輸出
void bfs(queue<int> &que, int n, int m,
         vector<pair<int, int>> &route,
         vector<int> &node) {
    // 建鄰接表
    vector<vector<int>> adj(n + 1);
    for (int i = 1; i <= m; ++i) {
        int u = route[i].first, v = route[i].second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> parent(n + 1, -1);
    vector<char> visited(n + 1, 0);

    while (!que.empty())
        que.pop(); // 確保佇列乾淨
    que.push(1);
    visited[1] = 1;
    parent[1] = 0;

    bool found = (n == 1);
    while (!que.empty() && !found) {
        int x = que.front();
        que.pop();
        for (int y : adj[x]) {
            if (!visited[y]) {
                visited[y] = 1;
                parent[y] = x;
                if (y == n) {
                    found = true;
                    break;
                } // 首次遇到 n 即為最短
                que.push(y);
            }
        }
    }

    if (!visited[n]) {
        cout << "IMPOSSIBLE\n";
        return;
    }

    vector<int> path;
    for (int cur = n; cur != 0; cur = parent[cur])
        path.push_back(cur);
    reverse(path.begin(), path.end());

    cout << (int)path.size() << "\n";
    for (int i = 0; i < (int)path.size(); ++i) {
        if (i)
            cout << ' ';
        cout << path[i];
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    // 1-based
    vector<pair<int, int>> route(m + 1); // 原始邊
    vector<int> node(n + 1);             // 依你習慣保留（這題實際上用不到）
    queue<int> que;

    for (int i = 1; i <= n; i++)
        node[i] = i;

    for (int i = 1; i <= m; i++) {
        int first, second;
        cin >> first >> second;
        route[i] = {first, second}; // 修：存到第 i 筆
    }

    bfs(que, n, m, route, node);
    return 0;
}
