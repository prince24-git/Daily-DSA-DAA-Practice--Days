#include <iostream>
using namespace std;

long long power(int x, unsigned int n) {
    if (n == 0) return 1;
    return static_cast<long long>(x) * power(x, n - 1);
}

int main() {
    int x;
    unsigned int n;
    if (!(cin >> x >> n)) {
        cout << "Enter an integer base and a non-negative exponent.\n";
        return 1;
    }
    cout << power(x, n) << '\n';
    return 0;
}
