#include <iostream>
#include <vector>
using namespace std;

struct Edge { int from, to, weight; };

int main() {
    const int n = 4, INF = 1000000000;
    vector<Edge> edges = {{0,1,4}, {0,2,5}, {1,2,-2}, {2,3,3}};
    vector<int> distance(n, INF);
    distance[0] = 0;

    for (int pass = 0; pass < n - 1; ++pass) {
        bool changed = false;
        for (const Edge& e : edges) {
            if (distance[e.from] != INF &&
                distance[e.from] + e.weight < distance[e.to]) {
                distance[e.to] = distance[e.from] + e.weight;
                changed = true;
            }
        }
        if (!changed) break;
    }

    bool negativeCycle = false;
    for (const Edge& e : edges)
        if (distance[e.from] != INF &&
            distance[e.from] + e.weight < distance[e.to]) negativeCycle = true;

    cout << "Distances: ";
    for (int d : distance) {
        if (d == INF) cout << "INF ";
        else cout << d << ' ';
    }
    cout << "\nReachable negative cycle: "
         << (negativeCycle ? "Yes" : "No") << '\n';
}
