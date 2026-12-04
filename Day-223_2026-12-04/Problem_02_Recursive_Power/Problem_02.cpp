#include <iostream>
using namespace std;

long long power(int x, int n) {
    if (n == 0) return 1;
    return static_cast<long long>(x) * power(x, n - 1);
}

int main() {
    int x, n;
    cout << "Enter base and non-negative exponent: ";
    if (!(cin >> x >> n) || n < 0) {
        cout << "Please enter an integer base and non-negative exponent.\n";
        return 1;
    }
    cout << "Result: " << power(x, n) << '\n';
    return 0;
}
