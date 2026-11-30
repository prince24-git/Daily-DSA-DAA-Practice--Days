#include <iostream>
#include <vector>
using namespace std;

int recursive_max(const vector<int>& values, int index) {
    if (index == static_cast<int>(values.size()) - 1) return values[index];
    int maximum_of_rest = recursive_max(values, index + 1);
    return values[index] > maximum_of_rest ? values[index] : maximum_of_rest;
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
    cout << recursive_max(values, 0) << '\n';
    return 0;
}
