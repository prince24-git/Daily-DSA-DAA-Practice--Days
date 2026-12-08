#include <stdio.h>

#define V 5
#define E 5

int main(void) {
    int edges[E][2] = {
        {0, 1}, {0, 4}, {1, 2}, {1, 3}, {3, 4}
    };
    int matrix[V][V] = {0};

    for (int i = 0; i < E; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }

    printf("Adjacency matrix:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}
