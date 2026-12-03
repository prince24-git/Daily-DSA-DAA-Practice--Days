#include <iostream>
#include <vector>
using namespace std;

long long rangeSum(const vector<int>& values, int left, int right) {
    if (left == right) return values[left];
    int middle = left + (right - left) / 2;
    return rangeSum(values, left, middle) +
           rangeSum(values, middle + 1, right);
}

int main() {
    vector<int> values = {2, 4, 6, 8};
    cout << "Sum: " << rangeSum(values, 0, static_cast<int>(values.size()) - 1)
         << '\n';
}
