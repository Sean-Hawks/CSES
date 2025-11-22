#include <bits/stdc++.h>
using namespace std;

void answer() {
    int ptr = n;
    while (parent[ptr] != 1) {
    }
}

void bfs(queue<int> &que, vector<int> parent, int n, int m, vector<vector<int>> &route, vector<int> &node, vector<bool> &visited) {
    while (!que.empty()) {
        int current = que.front();
        if (current == n) {
            answer();
        }
        que.pop();
        visited[current] = 1;
        for (auto &i : route[current]) {
            if (visited[i] != 0) {
                parent[i] = current;
                que.push(i);
            }
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    // 1-based
    vector<vector<int>> route(m + 1); // connection
    vector<int> node(n + 1);          // computer
    vector<bool> visited(n + 1);
    vector<int> parent(n + 1);
    queue<int> que;

    for (int i = 1; i <= n; i++) {
        node[i] = i;
    }
    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        route[u].push_back(v);
    }
    // sort()
    que.push(1);

    bfs(que, parent, n, m, route, node, visited);
}
