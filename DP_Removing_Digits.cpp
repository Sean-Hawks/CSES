// 貪心解
#include <bits/stdc++.h>
using namespace std;

int compare(int n, int mx){
    if(n < 10) return max(mx, n % 10);
    if(mx == 9) return mx;
    if(n % 10 > mx){
        mx = int(n % 10);
    }
    n = n / 10;
    return compare(n, int(mx));
}
// 381
int main(){
    int n;
    int count = 0;
    cin >> n; 
    while(n > 0){
        n = n - compare(n, 0);
        count++;
    }
    
    cout << count;
}
