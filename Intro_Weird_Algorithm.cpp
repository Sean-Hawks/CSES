#include <bits/stdc++.h>
using namespace std;

queue<long long> que;

void ans() {
    while (!que.empty()) {
        cout << que.front() << " ";
        que.pop();
    }
    cout << 1;
    exit(0);
}

void solve(long long i) {
    if (i == 1) {
        ans();
    }
    que.push(i);
    if (i % 2 == 0) {
        solve(i / 2);
    } else {
        solve(i * 3 + 1);
    }
}

int main() {
    long long n;
    cin >> n;
    solve(n);
}
