#include <stdio.h>

#define N 6

void dfs(const int graph[N][N], int node, int visited[N]) {
    visited[node] = 1;
    for (int neighbor = 0; neighbor < N; neighbor++) {
        if (graph[node][neighbor] && !visited[neighbor]) {
            dfs(graph, neighbor, visited);
        }
    }
}

int count_components(const int graph[N][N]) {
    int visited[N] = {0};
    int components = 0;

    for (int node = 0; node < N; node++) {
        if (!visited[node]) {
            dfs(graph, node, visited);
            components++;
        }
    }
    return components;
}

int main(void) {
    const int graph[N][N] = {
        {0, 1, 0, 0, 0, 0},
        {1, 0, 1, 0, 0, 0},
        {0, 1, 0, 0, 0, 0},
        {0, 0, 0, 0, 1, 0},
        {0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0, 0}
    };

    printf("Connected components: %d\n", count_components(graph));
    return 0;
}
