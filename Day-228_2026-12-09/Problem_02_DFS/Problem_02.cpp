#include <iostream>
#include <vector>
using namespace std;

void dfs(const vector<vector<int>>& graph, int node,
         vector<bool>& visited, vector<int>& order) {
    visited[node] = true;
    order.push_back(node);

    for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
        if (graph[node][neighbor] && !visited[neighbor]) {
            dfs(graph, neighbor, visited, order);
        }
    }
}

int main() {
    vector<vector<int>> graph = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 0, 0},
        {1, 0, 0, 0, 1, 0},
        {0, 1, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 1},
        {0, 0, 0, 0, 1, 0}
    };
    vector<bool> visited(graph.size(), false);
    vector<int> order;
    dfs(graph, 0, visited, order);

    cout << "DFS order from vertex 0: ";
    for (int node : order) cout << node << ' ';
    cout << '\n';
}
