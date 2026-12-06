#include <iostream>
#include <vector>
using namespace std;

void printSubset(const vector<int>& current) {
    cout << "{";
    for (size_t i = 0; i < current.size(); i++) {
        if (i > 0) cout << ", ";
        cout << current[i];
    }
    cout << "}\n";
}

void generateSubsets(const vector<int>& values, int index,
                     vector<int>& current) {
    if (index == static_cast<int>(values.size())) {
        printSubset(current);
        return;
    }

    // Choice 1: exclude this value.
    generateSubsets(values, index + 1, current);

    // Choice 2: include this value, then backtrack.
    current.push_back(values[index]);
    generateSubsets(values, index + 1, current);
    current.pop_back();
}

int main() {
    vector<int> values = {1, 2, 3};
    vector<int> current;
    generateSubsets(values, 0, current);
    return 0;
}
