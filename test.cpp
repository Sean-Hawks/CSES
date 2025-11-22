#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;

int main() {
    int x = 4, a = 0;
    if (x >= 2)
        if (x < 6)
            a = 1;
        else
            a = 2;
    else
        a = 3;

    cout << a;
}
