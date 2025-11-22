#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    cin >> n;
    vector<int> weight(n);

    for (auto &i : weight) {
        cin >> i;
    }
    bitset<20> isAvalible;
    int ans;
    for (int i = 0; i < 1 << n; i++) {
        isAvalible.set(i);
        int group0 = 0;
        int group1 = 0;
        for (int j = 0; j < n; j++) {
            if (isAvalible[i] == 1) {
                group1 += weight[i];
            } else {
                group0 += weight[i];
            }
        }
        ans = min(ans, abs(group0 - group1));
    }
    cout << ans;
}

// 5
// 1 2 3 4 7
