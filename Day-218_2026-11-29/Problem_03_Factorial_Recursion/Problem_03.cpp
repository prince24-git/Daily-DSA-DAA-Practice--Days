#include <iostream>
using namespace std;

unsigned long long factorial(unsigned int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int input;
    if (!(cin >> input) || input < 0 || input > 20) {
        cout << "Enter n from 0 to 20.\n";
        return 1;
    }
    cout << factorial(static_cast<unsigned int>(input)) << '\n';
    return 0;
}
