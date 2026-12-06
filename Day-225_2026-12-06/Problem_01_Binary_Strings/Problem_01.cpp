#include <iostream>
#include <string>
using namespace std;

void generateBinaryStrings(int n, string prefix = "") {
    if (n == 0) {
        cout << prefix << '\n';
        return;
    }
    generateBinaryStrings(n - 1, prefix + "0");
    generateBinaryStrings(n - 1, prefix + "1");
}

int main() {
    int n;
    cout << "Enter string length (non-negative): ";
    if (!(cin >> n) || n < 0) {
        cout << "Invalid length.\n";
        return 1;
    }

    generateBinaryStrings(n);
    return 0;
}
