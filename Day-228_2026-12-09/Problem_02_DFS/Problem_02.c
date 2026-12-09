#include <stdio.h>

#define N 6

void dfs(const int graph[N][N], int node, int visited[N]) {
    visited[node] = 1;
    printf("%d ", node);

    for (int neighbor = 0; neighbor < N; neighbor++) {
        if (graph[node][neighbor] && !visited[neighbor]) {
            dfs(graph, neighbor, visited);
        }
    }
}

int main(void) {
    const int graph[N][N] = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 0, 0},
        {1, 0, 0, 0, 1, 0},
        {0, 1, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 1},
        {0, 0, 0, 0, 1, 0}
    };
    int visited[N] = {0};

    printf("DFS order from vertex 0: ");
    dfs(graph, 0, visited);
    printf("\n");
    return 0;
}
