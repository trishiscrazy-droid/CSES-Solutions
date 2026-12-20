/*
m, n
m + n = 3k
m - 2x1 - x2 = 0
n - x1 - 2x2 = 0


*/



#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        if ((a + b) % 3 != 0) {
            cout << "NO" << endl;
            continue;
        }
        if (2 * a - b < 0 || 2 * b - a < 0) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }        
    }
    return 0;
}

