#include <iostream>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    long long n, k = 1;
    std::cin >> n;
    while (k <= n) {
        std::cout << std::to_string(((k*k)*(k*k - 1)/ 2) - 4*(k-1)*(k-2)) << std::endl;
        k++;
    }
    return 0;
}