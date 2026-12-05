#include <iostream>
#include <vector>
using namespace std;

bool isSorted(const vector<int>& values, int index) {
    if (index >= static_cast<int>(values.size()) - 1) {
        return true;
    }
    if (values[index] > values[index + 1]) {
        return false;
    }
    return isSorted(values, index + 1);
}

int main() {
    int size;

    cout << "Enter array size: ";
    if (!(cin >> size) || size < 0) {
        cout << "Invalid array size.\n";
        return 1;
    }

    vector<int> values(size);
    cout << "Enter " << size << " integers: ";
    for (int& value : values) {
        if (!(cin >> value)) {
            cout << "Invalid input.\n";
            return 1;
        }
    }

    cout << (isSorted(values, 0) ? "Sorted" : "Not sorted") << '\n';
    return 0;
}
