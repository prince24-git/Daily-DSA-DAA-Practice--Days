#include <iostream>
#include <vector>
using namespace std;

long long recursive_sum(const vector<int>& values, int index) {
    if (index == static_cast<int>(values.size())) return 0;
    return values[index] + recursive_sum(values, index + 1);
}

int main() {
    int n;
    if (!(cin >> n) || n < 1) {
        cout << "Enter n of at least 1.\n";
        return 1;
    }
    vector<int> values(n);
    for (int &value : values) {
        if (!(cin >> value)) {
            cout << "Invalid number input.\n";
            return 1;
        }
    }
    cout << recursive_sum(values, 0) << '\n';
    return 0;
}
