#include <stdio.h>

#define V 5
#define E 5
#define MAX_DEGREE 5

int main(void) {
    int edges[E][2] = {
        {0, 1}, {0, 4}, {1, 2}, {1, 3}, {3, 4}
    };
    int neighbors[V][MAX_DEGREE] = {0};
    int degree[V] = {0};

    for (int i = 0; i < E; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        neighbors[u][degree[u]++] = v;
        neighbors[v][degree[v]++] = u;
    }

    printf("Adjacency list:\n");
    for (int vertex = 0; vertex < V; vertex++) {
        printf("%d:", vertex);
        for (int i = 0; i < degree[vertex]; i++) {
            printf(" %d", neighbors[vertex][i]);
        }
        printf("\n");
    }
    return 0;
}
