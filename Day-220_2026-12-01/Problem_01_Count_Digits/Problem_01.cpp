#include <iostream>
using namespace std;

int countDigits(unsigned long long n) {
    if (n < 10) return 1;
    return 1 + countDigits(n / 10);
}

int main() {
    unsigned long long n;
    cout << "Enter a non-negative integer: ";
    if (!(cin >> n)) return 1;
    cout << "Digit count: " << countDigits(n) << '\n';
}
