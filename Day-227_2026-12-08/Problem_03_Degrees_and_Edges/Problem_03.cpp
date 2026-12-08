#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> matrix = {
        {0, 1, 0, 1},
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 0, 1, 0}
    };
    int degreeSum = 0;

    for (int i = 0; i < static_cast<int>(matrix.size()); i++) {
        int degree = 0;
        for (int value : matrix[i]) degree += value;
        cout << "Degree of " << i << ": " << degree << '\n';
        degreeSum += degree;
    }

    cout << "Total edges: " << degreeSum / 2 << '\n';
}
