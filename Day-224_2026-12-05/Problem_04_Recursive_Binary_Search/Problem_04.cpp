#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& values, int left, int right, int target) {
    if (left > right) {
        return -1;
    }

    int middle = left + (right - left) / 2;
    if (values[middle] == target) {
        return middle;
    }
    if (target < values[middle]) {
        return binarySearch(values, left, middle - 1, target);
    }
    return binarySearch(values, middle + 1, right, target);
}

int main() {
    int size, target;

    cout << "Enter sorted array size: ";
    if (!(cin >> size) || size < 0) {
        cout << "Invalid array size.\n";
        return 1;
    }

    vector<int> values(size);
    cout << "Enter " << size << " sorted integers: ";
    for (int& value : values) {
        if (!(cin >> value)) {
            cout << "Invalid input.\n";
            return 1;
        }
    }

    cout << "Enter target: ";
    if (!(cin >> target)) {
        cout << "Invalid target.\n";
        return 1;
    }

    cout << "Index: " << binarySearch(values, 0, size - 1, target) << '\n';
    return 0;
}
