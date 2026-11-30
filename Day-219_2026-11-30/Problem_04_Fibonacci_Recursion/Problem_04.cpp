#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 35) {
        cout << "Enter n from 0 to 35.\n";
        return 1;
    }
    cout << fibonacci(n) << '\n';
    return 0;
}
