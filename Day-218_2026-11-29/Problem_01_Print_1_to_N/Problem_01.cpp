#include <iostream>
using namespace std;

void print_to_n(int n) {
    if (n == 0) return;
    print_to_n(n - 1);
    cout << n << ' ';
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) {
        cout << "Enter a non-negative n.\n";
        return 1;
    }
    print_to_n(n);
    cout << '\n';
    return 0;
}
