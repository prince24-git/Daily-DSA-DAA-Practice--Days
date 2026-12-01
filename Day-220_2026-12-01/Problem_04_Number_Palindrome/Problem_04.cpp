#include <iostream>
using namespace std;

unsigned long long reverseNumber(unsigned long long n,
                                 unsigned long long reversed = 0) {
    if (n == 0) return reversed;
    return reverseNumber(n / 10, reversed * 10 + n % 10);
}

int main() {
    unsigned long long n;
    cout << "Enter a non-negative integer: ";
    if (!(cin >> n)) return 1;

    cout << (n == reverseNumber(n) ? "Palindrome" : "Not a palindrome")
         << '\n';
}
