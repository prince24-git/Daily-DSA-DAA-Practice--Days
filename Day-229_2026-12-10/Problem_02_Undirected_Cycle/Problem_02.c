#include <stdio.h>

#define N 4

int dfs_cycle(const int graph[N][N], int node, int parent, int visited[N]) {
    visited[node] = 1;
    for (int neighbor = 0; neighbor < N; neighbor++) {
        if (!graph[node][neighbor]) continue;
        if (!visited[neighbor]) {
            if (dfs_cycle(graph, neighbor, node, visited)) return 1;
        } else if (neighbor != parent) {
            return 1;
        }
    }
    return 0;
}

int has_cycle(const int graph[N][N]) {
    int visited[N] = {0};
    for (int node = 0; node < N; node++) {
        if (!visited[node] && dfs_cycle(graph, node, -1, visited)) return 1;
    }
    return 0;
}

int main(void) {
    const int graph[N][N] = {
        {0,1,1,0}, {1,0,1,0}, {1,1,0,0}, {0,0,0,0}
    };
    printf("Has cycle: %s\n", has_cycle(graph) ? "Yes" : "No");
}
