#include <iostream>
#include <vector>
using namespace std;

bool dfsCycle(const vector<vector<int>>& graph, int node, vector<int>& state) {
    state[node] = 1;
    for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
        if (!graph[node][neighbor]) continue;
        if (state[neighbor] == 1) return true;
        if (state[neighbor] == 0 && dfsCycle(graph, neighbor, state)) return true;
    }
    state[node] = 2;
    return false;
}

bool hasDirectedCycle(const vector<vector<int>>& graph) {
    vector<int> state(graph.size(), 0);
    for (int node = 0; node < static_cast<int>(graph.size()); ++node)
        if (state[node] == 0 && dfsCycle(graph, node, state)) return true;
    return false;
}

int main() {
    vector<vector<int>> graph = {{0,1,0}, {0,0,1}, {1,0,0}};
    cout << "Has directed cycle: "
         << (hasDirectedCycle(graph) ? "Yes" : "No") << '\n';
}
