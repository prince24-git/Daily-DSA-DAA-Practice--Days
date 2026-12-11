#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int INF = 1000000000;
    vector<vector<int>> graph = {
        {0,2,0,6,0}, {2,0,3,8,5}, {0,3,0,0,7},
        {6,8,0,0,9}, {0,5,7,9,0}
    };
    int n = static_cast<int>(graph.size());
    vector<int> key(n, INF);
    vector<bool> used(n, false);
    key[0] = 0;
    int total = 0;

    for (int step = 0; step < n; ++step) {
        int node = -1;
        for (int i = 0; i < n; ++i)
            if (!used[i] && (node == -1 || key[i] < key[node])) node = i;
        if (node == -1 || key[node] == INF) {
            cout << "Graph is disconnected.\n";
            return 0;
        }
        used[node] = true;
        total += key[node];
        for (int v = 0; v < n; ++v)
            if (graph[node][v] > 0 && !used[v] && graph[node][v] < key[v])
                key[v] = graph[node][v];
    }
    cout << "MST total weight: " << total << '\n';
}
