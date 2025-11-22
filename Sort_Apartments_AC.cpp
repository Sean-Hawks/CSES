// greedy AC

#include <bits/stdc++.h>
using namespace std;

void greedy(vector<int> &applicants, vector<int> &apartments, int &app_ptr, int &apart_ptr, int &cnt, int &k) {
    if (abs(applicants[app_ptr] - apartments[apart_ptr]) <= k) {
        app_ptr++;
        apart_ptr++;
        cnt++;
    } else if (applicants[app_ptr] > apartments[apart_ptr]) {
        apart_ptr++;
    } else {
        app_ptr++;
    }
}
// 45 60 60 80
// 30 60 75

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> applicants(n);
    vector<int> apartments(m);

    for (int i = 0; i < n; i++) {
        cin >> applicants[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> apartments[i];
    }

    sort(applicants.begin(), applicants.end());
    sort(apartments.begin(), apartments.end());

    int app_ptr = 0;
    int apart_ptr = 0;
    int cnt = 0;
    while (app_ptr < applicants.size() and apart_ptr < apartments.size()) {
        // cout << "greedy \n";
        greedy(applicants, apartments, app_ptr, apart_ptr, cnt, k);
    }
    cout << cnt << "\n";
}
