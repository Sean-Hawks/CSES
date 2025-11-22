#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> coins(n);

    int sum = 0;
    for (auto &i : coins) {
        cin >> i;
        sum += i;
    }

    vector<bool> dp(sum + 1, 0);
    dp[0] = 1;

    for (auto c : coins) {
        for (int i = sum; i >= c; i--) {
            if (dp[i - c]) {
                dp[i] = 1;
            }
        }
    }

    int cnt = 0;
    for (int i = 1; i < dp.size(); i++) {
        if (dp[i]) {
            cnt++;
        }
    }
    cout << cnt << "\n";
    for (int i = 1; i < dp.size(); i++) {
        if (dp[i]) {
            cout << i << " ";
        }
    }
}

//
