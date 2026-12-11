#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

struct Edge { int u, v, weight; };

int findRoot(vector<int>& parent, int node) {
    if (parent[node] != node) parent[node] = findRoot(parent, parent[node]);
    return parent[node];
}

int main() {
    int n = 5;
    vector<Edge> edges = {
        {0,1,2}, {1,2,3}, {0,3,6}, {1,3,8},
        {1,4,5}, {2,4,7}, {3,4,9}
    };
    sort(edges.begin(), edges.end(),
         [](const Edge& a, const Edge& b) { return a.weight < b.weight; });

    vector<int> parent(n);
    iota(parent.begin(), parent.end(), 0);
    int total = 0, selected = 0;
    for (const Edge& edge : edges) {
        int ru = findRoot(parent, edge.u);
        int rv = findRoot(parent, edge.v);
        if (ru != rv) {
            parent[ru] = rv;
            total += edge.weight;
            if (++selected == n - 1) break;
        }
    }

    if (selected != n - 1) cout << "Graph is disconnected.\n";
    else cout << "MST total weight: " << total << '\n';
}
