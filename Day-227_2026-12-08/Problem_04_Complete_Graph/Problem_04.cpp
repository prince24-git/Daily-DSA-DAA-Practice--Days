#include <iostream>
#include <vector>
using namespace std;

bool isCompleteGraph(const vector<vector<int>>& matrix) {
    int vertexCount = static_cast<int>(matrix.size());
    for (int i = 0; i < vertexCount; i++) {
        for (int j = 0; j < vertexCount; j++) {
            if (i == j && matrix[i][j] != 0) return false;
            if (i != j && matrix[i][j] != 1) return false;
        }
    }
    return true;
}

int main() {
    vector<vector<int>> matrix = {
        {0, 1, 1, 1},
        {1, 0, 1, 1},
        {1, 1, 0, 1},
        {1, 1, 1, 0}
    };

    cout << (isCompleteGraph(matrix) ? "Complete graph" : "Not complete")
         << '\n';
}
