#include <bits/stdc++.h>
using namespace std;

int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

struct rc {
    int r, c;
};

queue<rc> temp;
stack<char> stk;

// isAvalible
bool isAvalible(vector<vector<int>> &graph, int x, int y, int n, int m) {
    if (x >= 0 and x < n and y >= 0 and y < m and (graph[x][y] == 0 or graph[x][y] == -3))
        return 1;
    return 0;
}

void answer(vector<vector<int>> &graph, int x, int y, int n, int m) {
    int final_answer = graph[x][y];

    // fine the path of start
    for (int i = final_answer; i > 1; i--) {
        for (int j = 0; j < 4; j++) {
            int new_x = x + dx[j], new_y = y + dy[j];
            if ((new_x >= 0 and new_x < n and new_y >= 0 and new_y < m and (graph[new_x][new_y] >= 1)) and graph[new_x][new_y] == graph[x][y] - 1) {
                if (dx[j] == 0) {
                    if (dy[j] == 1)
                        stk.push('L');
                    else
                        stk.push('R');
                } else if (dx[j] == -1) {
                    stk.push('D');
                } else {
                    stk.push('U');
                }
                x = new_x;
                y = new_y;
                break;
            }
        }
    }
    cout << "YES" << "\n"
         << final_answer - 1 << "\n";
    while (!stk.empty()) {
        cout << stk.top();
        stk.pop();
    }
    // cout << "end";
}

void bfs(vector<vector<int>> &graph, int x, int y, int n, int m) {
    // code here

    // while till temp is empty
    while (!temp.empty()) {
        x = temp.front().r;
        y = temp.front().c;
        for (int i = 0; i < 4; i++) {
            int new_x = x + dx[i], new_y = y + dy[i];

            // bfs, if there is a space
            if (isAvalible(graph, new_x, new_y, n, m)) {
                // end condition
                if (graph[new_x][new_y] == -3) {
                    graph[new_x][new_y] = graph[x][y] + 1;
                    answer(graph, new_x, new_y, n, m);
                    return;
                }
                // push into temp
                graph[new_x][new_y] = graph[x][y] + 1;
                temp.push({new_x, new_y});
            }
        }
        temp.pop();
    }
    cout << "NO";
    return;
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> graph(n, vector<int>(m));
    int start_x, start_y;
    // input
    for (int i = 0; i < n; i++) {
        // cout << "waiting next line \n";
        for (int j = 0; j < m; j++) {
            char k;
            cin >> k;
            if (k == '#') {
                graph[i][j] = -1;
            } else if (k == '.') {
                graph[i][j] = 0;
            } else if (k == 'A') {
                graph[i][j] = 1;
                start_x = i;
                start_y = j;
            } else {
                graph[i][j] = -3;
            }
        }
        // cout << "end of line" << endl;
    }
    // cout << "bfsing" << endl;
    //  first value
    temp.push({start_x, start_y});
    bfs(graph, start_x, start_y, n, m);
}
