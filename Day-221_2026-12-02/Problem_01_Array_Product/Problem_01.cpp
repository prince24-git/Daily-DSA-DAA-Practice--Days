#include <iostream>
#include <vector>
using namespace std;

long long arrayProduct(const vector<int>& values, int index) {
    if (index == static_cast<int>(values.size())) return 1;
    return static_cast<long long>(values[index]) *
           arrayProduct(values, index + 1);
}

int main() {
    vector<int> values = {2, 3, 4};
    cout << "Product: " << arrayProduct(values, 0) << '\n';
}
