#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> topologicalSort(const vector<vector<int>>& graph) {
    int n = static_cast<int>(graph.size());
    vector<int> indegree(n, 0), order;
    for (int u = 0; u < n; ++u)
        for (int v = 0; v < n; ++v)
            if (graph[u][v]) ++indegree[v];

    queue<int> pending;
    for (int i = 0; i < n; ++i)
        if (indegree[i] == 0) pending.push(i);

    while (!pending.empty()) {
        int u = pending.front();
        pending.pop();
        order.push_back(u);
        for (int v = 0; v < n; ++v) {
            if (graph[u][v] && --indegree[v] == 0) pending.push(v);
        }
    }
    if (static_cast<int>(order.size()) != n) return {};
    return order;
}

int main() {
    vector<vector<int>> graph = {
        {0,1,1,0,0}, {0,0,0,1,0}, {0,0,0,1,1},
        {0,0,0,0,1}, {0,0,0,0,0}
    };
    vector<int> order = topologicalSort(graph);
    if (order.empty()) {
        cout << "Graph has a cycle; no topological order.\n";
    } else {
        cout << "Topological order: ";
        for (int node : order) cout << node << ' ';
        cout << '\n';
    }
}
