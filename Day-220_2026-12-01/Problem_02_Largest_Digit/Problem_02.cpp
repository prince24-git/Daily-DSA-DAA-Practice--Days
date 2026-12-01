#include <iostream>
using namespace std;

int largestDigit(unsigned long long n) {
    if (n < 10) return static_cast<int>(n);
    int last = static_cast<int>(n % 10);
    int rest = largestDigit(n / 10);
    return last > rest ? last : rest;
}

int main() {
    unsigned long long n;
    cout << "Enter a non-negative integer: ";
    if (!(cin >> n)) return 1;
    cout << "Largest digit: " << largestDigit(n) << '\n';
}
