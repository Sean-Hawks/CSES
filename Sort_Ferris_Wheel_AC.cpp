// AC greedy
#include <bits/stdc++.h>
using namespace std;

void greedy(vector<int> &weight, int x) {
    int l_ptr = 0, r_ptr = weight.size() - 1;
    sort(weight.begin(), weight.end());

    int cnt = 0;
    while (l_ptr <= r_ptr) {
        if (weight[r_ptr] + weight[l_ptr] > x) {
            r_ptr--;
            cnt++;
        } else if (weight[r_ptr] + weight[l_ptr] <= x) {
            r_ptr--;
            l_ptr++;
            cnt++;
        }
    }
    cout << cnt;
}

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> weight(n);

    for (auto &i : weight)
        cin >> i;

    greedy(weight, x);
}

// 4 10
// 1 2 3 5 7 10
