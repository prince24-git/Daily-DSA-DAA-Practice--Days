#include <stdio.h>

#define V 4
#define E 4
#define INF 1000000000

typedef struct { int from, to, weight; } Edge;

int main(void) {
    Edge edges[E] = {{0,1,4}, {0,2,5}, {1,2,-2}, {2,3,3}};
    int distance[V];
    for (int i = 0; i < V; i++) distance[i] = INF;
    distance[0] = 0;

    for (int pass = 0; pass < V - 1; pass++) {
        int changed = 0;
        for (int i = 0; i < E; i++) {
            Edge e = edges[i];
            if (distance[e.from] != INF &&
                distance[e.from] + e.weight < distance[e.to]) {
                distance[e.to] = distance[e.from] + e.weight;
                changed = 1;
            }
        }
        if (!changed) break;
    }

    int negative_cycle = 0;
    for (int i = 0; i < E; i++) {
        Edge e = edges[i];
        if (distance[e.from] != INF &&
            distance[e.from] + e.weight < distance[e.to]) negative_cycle = 1;
    }

    printf("Distances: ");
    for (int i = 0; i < V; i++)
        if (distance[i] == INF) printf("INF ");
        else printf("%d ", distance[i]);
    printf("\nReachable negative cycle: %s\n", negative_cycle ? "Yes" : "No");
}
