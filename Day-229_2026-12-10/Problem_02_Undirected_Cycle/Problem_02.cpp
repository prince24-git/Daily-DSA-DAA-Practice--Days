#include <iostream>
#include <vector>
using namespace std;

bool dfsCycle(const vector<vector<int>>& graph, int node, int parent,
              vector<bool>& visited) {
    visited[node] = true;
    for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
        if (!graph[node][neighbor]) continue;
        if (!visited[neighbor]) {
            if (dfsCycle(graph, neighbor, node, visited)) return true;
        } else if (neighbor != parent) {
            return true;
        }
    }
    return false;
}

bool hasCycle(const vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false);
    for (int node = 0; node < static_cast<int>(graph.size()); ++node) {
        if (!visited[node] && dfsCycle(graph, node, -1, visited)) return true;
    }
    return false;
}

int main() {
    vector<vector<int>> graph = {{0,1,1}, {1,0,1}, {1,1,0}};
    cout << "Has cycle: " << (hasCycle(graph) ? "Yes" : "No") << '\n';
}
