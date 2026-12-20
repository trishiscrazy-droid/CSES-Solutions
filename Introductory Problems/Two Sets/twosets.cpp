#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    if ((1LL * n * (n + 1)) % 4) {
        cout << "NO";
        exit(0);
    }

    cout << "YES" << endl;
    
    long long sumi = (1LL * n * (n + 1)) / 4;
    unordered_set<int> set1;
    long long sum = 0;

    if (!(n % 4)) {
        cout << n / 2 << endl;
        for (int i = 1; i <= n; !(i % 4) ? i++ : i += 3) {
            sumi -= i;
            set1.insert(i);
            cout << i << " ";; 
        }
        cout << endl;
        cout << n/2 << endl;
        for (int i = 1; i <= n; i++) {
            if (set1.contains(i)) {
                continue;
            }
            cout << i << " ";
        }

        exit(0);
    }     
    for (int i = n; i > 0;) {
        if (sum + i > sumi) {
            set1.insert(sumi - sum);
            break;
        } else {
            set1.insert(i);
            sum += i--;
        }
    }
    if (set1.contains(0)) {
        set1.erase(0);
    }
    cout << set1.size() << endl;
    for (const int& num: set1) {
        cout << num << " ";
    }
    cout << endl;
    cout << n - set1.size() << endl;
    for (int i = 1; i <= n; i++) {
        if (set1.contains(i)) {
            continue;
        }
        cout << i << " ";
    }
    return 0;
}