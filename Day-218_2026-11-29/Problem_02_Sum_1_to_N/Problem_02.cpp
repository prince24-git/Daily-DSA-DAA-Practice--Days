#include <iostream>
using namespace std;

long long recursive_sum(int n) {
    if (n == 0) return 0;
    return n + recursive_sum(n - 1);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) {
        cout << "Enter a non-negative n.\n";
        return 1;
    }
    cout << recursive_sum(n) << '\n';
    return 0;
}
