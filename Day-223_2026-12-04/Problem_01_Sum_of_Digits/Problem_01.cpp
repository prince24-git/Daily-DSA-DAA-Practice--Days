#include <iostream>
using namespace std;

int sumDigits(int n) {
    if (n == 0) return 0;
    return n % 10 + sumDigits(n / 10);
}

int main() {
    int number;
    cout << "Enter a non-negative integer: ";
    if (!(cin >> number) || number < 0) {
        cout << "Please enter a non-negative integer.\n";
        return 1;
    }
    cout << "Sum of digits: " << sumDigits(number) << '\n';
    return 0;
}
