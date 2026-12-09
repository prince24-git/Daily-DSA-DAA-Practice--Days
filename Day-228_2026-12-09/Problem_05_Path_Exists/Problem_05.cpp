#include <iostream>
#include <vector>
using namespace std;

bool hasPath(const vector<vector<int>>& graph, int source, int destination,
             vector<bool>& visited) {
    if (source == destination) return true;
    visited[source] = true;

    for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
        if (graph[source][neighbor] && !visited[neighbor] &&
            hasPath(graph, neighbor, destination, visited)) {
            return true;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> graph = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };
    vector<bool> visited(graph.size(), false);
    cout << "Path exists: "
         << (hasPath(graph, 0, 3, visited) ? "Yes" : "No") << '\n';
}
