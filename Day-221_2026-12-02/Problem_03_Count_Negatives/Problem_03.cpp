#include <iostream>
#include <vector>
using namespace std;

int countNegatives(const vector<int>& values, int index) {
    if (index == static_cast<int>(values.size())) return 0;
    return (values[index] < 0) + countNegatives(values, index + 1);
}

int main() {
    vector<int> values = {3, -1, 0, -5};
    cout << "Negative values: " << countNegatives(values, 0) << '\n';
}
