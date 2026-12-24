#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m, k;
    cin >> n >> m >> k;
    vector<int> des(n);
    vector<int> si(m);
    for (int i = 0; i < n; i++) {
        cin >> des[i];
    }
    sort(des.begin(), des.end());
    for (int i = 0; i < m; i++) {
        cin >> si[i];
    }
    sort(si.begin(), si.end());

    int count = 0;
    int j = 0;  
    int i = 0;
    while (i < n && j < m) {
        if (si[j] - k <= des[i] && si[j] + k >= des[i]) {
            count++;
            j++;
            i++;
        } else if (si[j] - k > des[i]) {
            i++;
            continue;
        } else {
            j++;
        }
    }
    cout << count << endl;
    return 0;
}