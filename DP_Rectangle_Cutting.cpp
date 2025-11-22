#include <bits/stdc++.h>
using namespace std;

const int MAXN = 505;
const int INF = 1e9;

int dp[MAXN][MAXN];

int solve(int x, int y) {
    if (x > y)
        swap(x, y);
    if (dp[x][y] != 1e9)
        return dp[x][y];
    if (x == y)
        return 0;

    for (int i = 1; i < x; i++) {
        dp[x][y] = min(dp[x][y], solve(i, y) + solve(x - i, y) + 1);
    }
    for (int j = 1; j < y; j++) {
        dp[x][y] = min(dp[x][y], solve(x, j) + solve(x, y - j) + 1);
    }
    return dp[x][y];
}

int main() {
    int n, m;
    cin >> n >> m;

    int limit = max(n, m);
    for (int i = 1; i <= limit; i++) {
        for (int j = 1; j <= limit; j++) {
            if (i == j)
                dp[i][j] = 0;
            else
                dp[i][j] = INF;
        }
    }
    cout << solve(n, m);
}
