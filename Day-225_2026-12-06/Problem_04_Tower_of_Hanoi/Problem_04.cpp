#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char helper, char destination) {
    if (n == 0) return;

    towerOfHanoi(n - 1, source, destination, helper);
    cout << "Move disk " << n << " from " << source
         << " to " << destination << '\n';
    towerOfHanoi(n - 1, helper, source, destination);
}

int main() {
    int n;
    cout << "Number of disks (non-negative): ";
    if (!(cin >> n) || n < 0) {
        cout << "Invalid number of disks.\n";
        return 1;
    }

    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}
