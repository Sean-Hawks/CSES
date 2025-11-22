#include <bits/stdc++.h>
using namespace std;

struct Pos {
    int r, c;
};

vector<vector<int>> graph;
queue<Pos> que;

int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, -1, 0, 1};

bool isAble(int x, int y) {
    if (x >= 0 and x < graph.size() and y >= 0 and y < graph[0].size() and (graph[x][y] == 0 or graph[x][y] == -3)) {
        return 1; // -3 的條件還要改
    }
    return 0;
}

void bfs(int x, int y) {
    while (!que.empty()) {
        int current_x = que.front().r;
        int current_y = que.front().c;
        que.pop();

        if (graph[current_x][current_y] == -3) {
            cout << "YES";
            // step
            // grip
            return;
        }

        for (int i = 0; i < 4; i++) {
            if (isAble(current_x + dx[i], current_y + dy[i])) {      // reachable
                que.push(Pos{current_x + dx[i], current_y + dy[i]}); //
                graph[current_x + dx[i]][current_y + dy[i]] = graph[current_x][current_y] + 1;
            }
        }
    }
}

int main() {
    int n, m;
    int start_x, start_y;
    cin >> n >> m;

    graph.resize(n, vector<int>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            char k;
            cin >> k;
            if (k == '#')
                graph[i][j] = -1;
            else if (k == '.')
                graph[i][j] = 0;
            else if (k == 'A') {
                graph[i][j] = -2;
                start_x = i;
                start_y = j;
            } else if (k == 'B')
                graph[i][j] = -3;
        }
    }
    que.push(Pos{start_x, start_y});
    bfs(start_x, start_y);
}

/*
5 8
########
#.A#...#
#.##.#B#
#......#
########
*/
