#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int INF = 1000000000;
    vector<vector<int>> graph = {
        {0,4,1,0,0}, {4,0,2,1,0}, {1,2,0,5,8},
        {0,1,5,0,3}, {0,0,8,3,0}
    };
    int n = static_cast<int>(graph.size());
    vector<int> distance(n, INF);
    vector<bool> used(n, false);
    distance[0] = 0;

    for (int step = 0; step < n; ++step) {
        int node = -1;
        for (int i = 0; i < n; ++i)
            if (!used[i] && (node == -1 || distance[i] < distance[node])) node = i;
        if (node == -1 || distance[node] == INF) break;
        used[node] = true;
        for (int v = 0; v < n; ++v)
            if (graph[node][v] > 0 && distance[node] + graph[node][v] < distance[v])
                distance[v] = distance[node] + graph[node][v];
    }

    cout << "Distances from 0: ";
    for (int d : distance) {
        if (d == INF) cout << "INF ";
        else cout << d << ' ';
    }
    cout << '\n';
}
