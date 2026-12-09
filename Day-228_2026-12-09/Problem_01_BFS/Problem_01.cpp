#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> bfs(const vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    vector<int> order;
    queue<int> pending;

    visited[start] = true;
    pending.push(start);

    while (!pending.empty()) {
        int node = pending.front();
        pending.pop();
        order.push_back(node);

        for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
            if (graph[node][neighbor] && !visited[neighbor]) {
                visited[neighbor] = true;
                pending.push(neighbor);
            }
        }
    }
    return order;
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

    cout << "BFS order from vertex 0: ";
    for (int node : bfs(graph, 0)) cout << node << ' ';
    cout << '\n';
}
