#include <bits/stdc++.h>
using namespace std;

struct book {
    int prices;
    int pages;
};

/* int solve(){

} */

int main() {
    int n, costs;
    cin >> n >> costs;
    vector<book> vec(n);
    vector<int> dp(costs + 1, -1);
    dp[0] = 0;

    for (int i = 0; i < n; i++) {
        cin >> vec[i].prices;
    }
    for (int i = 0; i < n; i++) {
        cin >> vec[i].pages;
    }

    // sort
    // (3, 1) (4, 5) (5, 8) (8, 12)
    // sort(vec.begin(), vec.end(),
    //     [](const book &a, const book &b) {
    //          return a.prices < b.prices;
    //     });
    // ranges::sort(vec, std::greater<>{}, &book::prices);

    for (int i = 0; i < vec.size(); i++) {
        for (int k = costs; k >= vec[i].prices; k--) {
            if (dp[k - vec[i].prices] != -1) {
                dp[k] = max(dp[k], dp[k - vec[i].prices] + vec[i].pages);
            }
        }
    }

    int Max = 0;
    for (int i = 0; i < costs + 1; i++) {
        if (dp[i] > Max)
            Max = dp[i];
    }
    cout << Max;
}

/*
 * 4 10
 * 4 8 5 3
 * 5 12 8 1
 *
 * 13
 *
 * 3 1
 * 4 5
 * 5 8
 * 8 12
 */
