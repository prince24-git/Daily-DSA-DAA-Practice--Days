#include <iostream>
#include <vector>
using namespace std;

int rangeMax(const vector<int>& values, int left, int right) {
    if (left == right) return values[left];
    int middle = left + (right - left) / 2;
    int leftMax = rangeMax(values, left, middle);
    int rightMax = rangeMax(values, middle + 1, right);
    return leftMax > rightMax ? leftMax : rightMax;
}

int main() {
    vector<int> values = {7, 2, 9, 4};
    cout << "Maximum: "
         << rangeMax(values, 0, static_cast<int>(values.size()) - 1) << '\n';
}
