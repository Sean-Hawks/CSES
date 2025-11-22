#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9;


int main(){
    int n, total;
    cin >> n >> total;
    vector<int> dp(total+5, INF);
    vector<int> coins(n);
    dp[0] = 0;

    for(int i = 0; i < n; i++){
        cin >> coins[i];
    }

    for(int i = 1; i <= total; i++){
        for(int c : coins){
            if(i - c >= 0){
                if(dp[i - c] < INF) dp[i] = min(dp[i - c] + 1, dp[i]);
            }
            
        }
    }
    if(dp[total] == INF){
        cout << -1;
        return 0;
    }
    cout << dp[total];
}

/*
3 11 
1 5 7

*/
