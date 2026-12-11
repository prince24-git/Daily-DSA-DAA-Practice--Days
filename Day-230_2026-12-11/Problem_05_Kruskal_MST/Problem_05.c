#include <stdio.h>
#include <stdlib.h>

#define V 5
#define E 7

typedef struct { int u, v, weight; } Edge;

int compare_edges(const void *a, const void *b) {
    const Edge *x = (const Edge *)a;
    const Edge *y = (const Edge *)b;
    return (x->weight > y->weight) - (x->weight < y->weight);
}

int find_root(int parent[V], int node) {
    if (parent[node] != node) parent[node] = find_root(parent, parent[node]);
    return parent[node];
}

int main(void) {
    Edge edges[E] = {
        {0,1,2}, {1,2,3}, {0,3,6}, {1,3,8},
        {1,4,5}, {2,4,7}, {3,4,9}
    };
    int parent[V], total = 0, selected = 0;
    for (int i = 0; i < V; i++) parent[i] = i;
    qsort(edges, E, sizeof(Edge), compare_edges);

    for (int i = 0; i < E && selected < V - 1; i++) {
        int ru = find_root(parent, edges[i].u);
        int rv = find_root(parent, edges[i].v);
        if (ru != rv) {
            parent[ru] = rv;
            total += edges[i].weight;
            selected++;
        }
    }
    if (selected != V - 1) printf("Graph is disconnected.\n");
    else printf("MST total weight: %d\n", total);
}
