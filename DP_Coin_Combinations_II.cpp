#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;


int main(){
    int n, total;
    cin >> n >> total;
    vector<long long> dp(total+5, 0);
    vector<int> coins(n);
    dp[0] = 1;

    for(int i = 0; i < n; i++){
        cin >> coins[i];
    }
// 2 3 5  
    sort(coins.begin(), coins.end());
    for(int c : coins){
        for(int i = 1; i <= total; i++){
            if(i - c >= 0){
                dp[i] = (dp[i] + dp[i - c]) % MOD;
            }
        }
    }
    cout << dp[total];
}

/*
3 9
2 3 5
*/
