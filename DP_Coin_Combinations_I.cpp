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

    for(int i = 1; i <= total; i++){ // dp
        for(int c : coins){ // 迭代每個硬幣
            if(i - c >= 0){ // 幣面 i - c  overflow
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
