// AC
#include <bits/stdc++.h>
using namespace std;

bool bfs(queue<int> &que, int current, vector<vector<int>> &friendships, vector<int> &groups) {

    while (!que.empty()) {
        current = que.front();
        que.pop();

        int target_group = groups[current] == 1 ? 2 : 1;

        for (auto &i : friendships[current]) {
            if (groups[i] == groups[current]) {
                cout << "IMPOSSIBLE";
                return 0;
            } else if (groups[i] == 0) {
                groups[i] = target_group;
                que.push(i);
            }
        }
    }
    return 1;
}

int main() {
    int n, m;

    cin >> n >> m;

    vector<int> groups(n + 1, 0);
    vector<vector<int>> friendships(n + 1);

    // 1-based
    for (int i = 1; i <= m; i++) {
        int k, l;
        cin >> k >> l;
        friendships[l].push_back(k);
        friendships[k].push_back(l);
    }

    for (int i = 1; i <= n; i++) {
        if (groups[i] == 0 or i == 1) {
            queue<int> que;
            groups[i] = 1;
            que.push(i);
            if (!bfs(que, i, friendships, groups))
                return 0;
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << groups[i] << " ";
    }
}
