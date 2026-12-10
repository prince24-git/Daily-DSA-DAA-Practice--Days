#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> shortestDistances(const vector<vector<int>>& graph, int source) {
    vector<int> distance(graph.size(), -1);
    queue<int> pending;
    distance[source] = 0;
    pending.push(source);

    while (!pending.empty()) {
        int node = pending.front();
        pending.pop();
        for (int neighbor = 0; neighbor < static_cast<int>(graph.size()); ++neighbor) {
            if (graph[node][neighbor] && distance[neighbor] == -1) {
                distance[neighbor] = distance[node] + 1;
                pending.push(neighbor);
            }
        }
    }
    return distance;
}

int main() {
    vector<vector<int>> graph = {
        {0,1,1,0,0}, {1,0,0,1,0}, {1,0,0,1,1},
        {0,1,1,0,0}, {0,0,1,0,0}
    };
    cout << "Distances from 0: ";
    for (int d : shortestDistances(graph, 0)) cout << d << ' ';
    cout << '\n';
}
