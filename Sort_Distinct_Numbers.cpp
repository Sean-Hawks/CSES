#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n;
    map<int, int> mp;
    for (int i = 0; i < n; i++) {
        cin >> k;
        mp[k]++;
    }

    cout << mp.size();
}
