#include <bits/stdc++.h>
using namespace std;

void answer(int i, stack<int> &current, vector<vector<int>> roads) {
    vector<int> ans;
    ans.push_back(i);
    current.pop();

    while (current.top() != i) {
        ans.push_back(current.top());
        current.pop();
    }
    cout << ans.size() << "\n";
    for (auto &j : ans) {
        cout << j << " ";
    }
}

void dfs(bool &found,
         int ptr,
         vector<vector<int>> &roads,
         vector<int> &parent,
         vector<int> &visited,
         vector<bool> &in_stack,
         stack<int> &current) {
    current.push(ptr);
    in_stack[ptr] = true;
    visited[ptr] = 1;
    for (auto &i : roads[ptr]) {
        if (found)
            break;
        if (i == parent[ptr]) {
            continue;
        }

        if (!visited[i]) {
            parent[i] = ptr;
            dfs(found, i, roads, parent, visited, in_stack, current);
        } else if (in_stack[i]) {
            // 我現在有一個包含從 i 到 i 的環
            found = true;
            answer(i, current, roads);
            break;
        }
    }
    in_stack[ptr] = false;
    current.pop();
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> roads(n + 1);
    vector<int> parent(n + 1);
    stack<int> current;
    vector<int> visited(n + 1);
    vector<int> in_stack(n + 1);

    for (int i = 1; i <= m; i++) {
        int j, k;
        cin >> j >> k;
        roads[j].push_back(k);
        roads[k].push_back(j);
    }

    for (int i = 1; i <= n; i++)
        parent[i] = 0;

    bool found = 0;
    for (int i = 1; i <= n; i++) {
        dfs(found, i, roads, parent, visited, in_stack, current);
    }
}
