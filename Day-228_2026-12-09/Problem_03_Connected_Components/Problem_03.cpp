#include <iostream>
#include <vector>
using namespace std;

void dfs(const vector<vector<int>>& graph, int node, vector<bool>& visited) {
    visited[node] = true;
    for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
        if (graph[node][neighbor] && !visited[neighbor]) {
            dfs(graph, neighbor, visited);
        }
    }
}

int countComponents(const vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false);
    int components = 0;

    for (int node = 0; node < static_cast<int>(graph.size()); ++node) {
        if (!visited[node]) {
            dfs(graph, node, visited);
            ++components;
        }
    }
    return components;
}

int main() {
    vector<vector<int>> graph = {
        {0, 1, 0, 0, 0, 0},
        {1, 0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0, 0},
        {0, 0, 0, 0, 1, 0},
        {0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0, 0}
    };

    cout << "Connected components: " << countComponents(graph) << '\n';
}
