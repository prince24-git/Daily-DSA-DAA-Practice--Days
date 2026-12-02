#include <iostream>
#include <vector>
using namespace std;

int firstIndex(const vector<int>& values, int target, int index) {
    if (index == static_cast<int>(values.size())) return -1;
    if (values[index] == target) return index;
    return firstIndex(values, target, index + 1);
}

int main() {
    vector<int> values = {4, 8, 3, 8};
    cout << "First index: " << firstIndex(values, 8, 0) << '\n';
}
