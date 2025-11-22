// AC
#include <bits/stdc++.h>
using namespace std;
#define MAXN 1000000
const int MOD = 1000000007;

int main(){
    int n;  
    cin >> n;
    vector<int> dp(n + 5, 0);
    
    dp[0] = 1;

    for(int i = 1; i <= n; i++){
         for(int j = 1; j <= 6; j++){
             if(i - j >= 0){
                 dp[i] += dp[i - j];
                 if(dp[i] >= MOD) dp[i] = dp[i] % MOD;
             }
         }
    
    }
    
    cout << dp[n];
}

/*
1 = 1
 1

2 = 1 + 1
  = 2
 2

3 = 1 + 1 + 1
  = 1 + 2
  = 2 + 1
  = 3
 4

4 = 1 + 1 + 1 + 1
  = 1 + 2 + 1
  = 1 + 1 + 2
  = 1 + 3
  = 2 + 1 + 1
  = 2 + 2
  = 3 + 1
  = 4
 8

8 = 1 + dp[7]
    2 + dp[6]
    3 + dp[5]
    4 + dp[4]
    5 + dp[3]
    6 + dp[2]
    7 + dp[1]

 */
