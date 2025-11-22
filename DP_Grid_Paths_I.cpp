#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;

bool onBoard(int i, int j, const vector<vector<int>> &_map) {
  if (i >= 0 and i < _map.size() and j >= 0 and j < _map.size() and
      _map[i][j] != -1) {
    return 1;
  } else
    return 0;
}

int main() {
  int n;
  cin >> n;
  vector<vector<int>> _map(n, vector<int>(n, 0));

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      char k;
      cin >> k;
      if (k == '.')
        _map[i][j] = 0;
      else
        _map[i][j] = -1;
    }
  }
  if (_map[0][0] == -1 or _map[n - 1][n - 1] == -1) {
    cout << 0;
    return 0;
  }
  _map[0][0] = 1;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (_map[i][j] == -1)
        continue;
      if (onBoard(i - 1, j, _map) == 1) {
        _map[i][j] = (_map[i][j] + _map[i - 1][j]) % MOD;
      }
      if (onBoard(i, j - 1, _map) == 1) {
        _map[i][j] = (_map[i][j] + _map[i][j - 1]) % MOD;
      }
    }
  }
  cout << _map[n - 1][n - 1];
}
