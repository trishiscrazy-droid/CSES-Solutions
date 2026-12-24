#include <bits/stdc++.h>
using namespace std;

int main() {
    
    ios::sync_with_stdio(0);
    cin.tie(0);

    const long long mod = 1e9 + 7LL;
    int n;
    cin >> n;
//1 1 2 4 8 16 32 61 
    deque<int> dq {1};
    long long sumdq = 1; //n = 0
    for (int i = 0; i < n; i++) {
        dq.push_back(sumdq);
        sumdq = (sumdq + dq.back()) % mod;
        if (dq.size() > 6) {
            sumdq =(sumdq - dq.front() + mod) % mod;
            dq.pop_front();
        }
    }
    cout << dq.back();
    return 0;
}