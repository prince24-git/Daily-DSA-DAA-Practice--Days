#include <iostream>
#include <vector>
using namespace std;
int first_occurrence(const vector<int>& values, int target) {
    int low = 0, high = static_cast<int>(values.size()) - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { answer = mid; high = mid - 1; }
        else if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return answer;
}
int last_occurrence(const vector<int>& values, int target) {
    int low = 0, high = static_cast<int>(values.size()) - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { answer = mid; low = mid + 1; }
        else if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return answer;
}
int main() {
    int n, target;
    if (!(cin >> n) || n < 1) return 1;
    vector<int> values(n);
    for (int &value : values) if (!(cin >> value)) return 1;
    if (!(cin >> target)) return 1;
    int first = first_occurrence(values, target);
    int last = last_occurrence(values, target);
    cout << "Count: " << (first == -1 ? 0 : last - first + 1) << '\n';
    return 0;
}
