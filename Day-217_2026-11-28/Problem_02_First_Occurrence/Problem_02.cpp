#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, target;
    if (!(cin >> n) || n < 1) return 1;
    vector<int> values(n);
    for (int &value : values) if (!(cin >> value)) return 1;
    if (!(cin >> target)) return 1;
    int low = 0, high = n - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { answer = mid; high = mid - 1; }
        else if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    cout << "First index: " << answer << '\n';
    return 0;
}
