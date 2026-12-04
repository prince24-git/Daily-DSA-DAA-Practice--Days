#include <iostream>
#include <vector>
using namespace std;

int countOccurrences(const vector<int>& arr, int target, int i) {
    if (i == static_cast<int>(arr.size())) return 0;
    return (arr[i] == target) + countOccurrences(arr, target, i + 1);
}

int main() {
    vector<int> values = {2, 5, 2, 7, 2};
    cout << "Occurrences of 2: " << countOccurrences(values, 2, 0) << '\n';
    return 0;
}
