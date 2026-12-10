#include <iostream>
#include <queue>
#include <vector>
using namespace std;

bool isBipartite(const vector<vector<int>>& graph) {
    vector<int> color(graph.size(), -1);
    for (int start = 0; start < static_cast<int>(graph.size()); ++start) {
        if (color[start] != -1) continue;
        queue<int> pending;
        color[start] = 0;
        pending.push(start);

        while (!pending.empty()) {
            int node = pending.front();
            pending.pop();
            for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
                if (!graph[node][neighbor]) continue;
                if (color[neighbor] == -1) {
                    color[neighbor] = 1 - color[node];
                    pending.push(neighbor);
                } else if (color[neighbor] == color[node]) {
                    return false;
                }
            }
        }
    }
    return true;
}

int main() {
    vector<vector<int>> graph = {
        {0,1,1,0}, {1,0,0,1}, {1,0,0,1}, {0,1,1,0}
    };
    cout << "Bipartite: " << (isBipartite(graph) ? "Yes" : "No") << '\n';
}
