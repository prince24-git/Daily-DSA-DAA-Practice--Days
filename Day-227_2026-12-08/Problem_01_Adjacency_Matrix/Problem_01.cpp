#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int vertexCount = 5;
    vector<pair<int, int>> edges = {
        {0, 1}, {0, 4}, {1, 2}, {1, 3}, {3, 4}
    };
    vector<vector<int>> matrix(vertexCount, vector<int>(vertexCount, 0));

    for (const auto& edge : edges) {
        int u = edge.first;
        int v = edge.second;
        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }

    cout << "Adjacency matrix:\n";
    for (const auto& row : matrix) {
        for (int value : row) cout << value << ' ';
        cout << '\n';
    }
}
