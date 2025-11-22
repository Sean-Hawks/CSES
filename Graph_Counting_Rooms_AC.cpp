#include <bits/stdc++.h>
using namespace std;

int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

bool isAvalible(const vector<vector<int>> &graph, int i, int j, int n, int m) {
    if (i >= 0 and i < n and j >= 0 and j < m and graph[i][j] == 0) {
        return 1;
    }
    return 0;
}

void dfs(vector<vector<int>> &graph, int x, int y, int n, int m) {
    graph[x][y] = 1;
    for (int i = 0; i < 4; i++) {
        int new_x = x + dx[i];
        int new_y = y + dy[i];
        if (isAvalible(graph, new_x, new_y, n, m)) {
            dfs(graph, new_x, new_y, n, m);

            // here
        }
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> graph(n, vector<int>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            char k;
            cin >> k;
            if (k == '#') {
                graph[i][j] = -1;
            } else if (k == '.') {
                graph[i][j] = 0;
            }
        }
    }
    int rooms = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (isAvalible(graph, i, j, n, m)) {
                dfs(graph, i, j, n, m);
                rooms++;
            }
        }
    }
    cout << rooms;
    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << graph[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
}
