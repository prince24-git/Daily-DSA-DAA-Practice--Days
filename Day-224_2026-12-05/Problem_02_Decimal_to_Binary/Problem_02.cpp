#include <iostream>
#include <string>
using namespace std;

string decimalToBinary(unsigned long long n) {
    if (n < 2) {
        return string(1, static_cast<char>('0' + n));
    }
    return decimalToBinary(n / 2) + static_cast<char>('0' + n % 2);
}

int main() {
    unsigned long long number;

    cout << "Enter a non-negative decimal integer: ";
    if (!(cin >> number)) {
        cout << "Invalid input.\n";
        return 1;
    }

    cout << "Binary: " << decimalToBinary(number) << '\n';
    return 0;
}
