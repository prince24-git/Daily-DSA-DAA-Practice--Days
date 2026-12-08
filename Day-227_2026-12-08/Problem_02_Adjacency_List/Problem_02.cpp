#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int vertexCount = 5;
    vector<pair<int, int>> edges = {
        {0, 1}, {0, 4}, {1, 2}, {1, 3}, {3, 4}
    };
    vector<vector<int>> graph(vertexCount);

    for (const auto& edge : edges) {
        int u = edge.first;
        int v = edge.second;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    cout << "Adjacency list:\n";
    for (int vertex = 0; vertex < vertexCount; vertex++) {
        cout << vertex << ':';
        for (int neighbor : graph[vertex]) cout << ' ' << neighbor;
        cout << '\n';
    }
}
