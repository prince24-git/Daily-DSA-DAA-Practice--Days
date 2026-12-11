#include <stdio.h>

#define N 4

int dfs_cycle(const int graph[N][N], int node, int state[N]) {
    state[node] = 1;
    for (int neighbor = 0; neighbor < N; neighbor++) {
        if (!graph[node][neighbor]) continue;
        if (state[neighbor] == 1) return 1;
        if (state[neighbor] == 0 && dfs_cycle(graph, neighbor, state)) return 1;
    }
    state[node] = 2;
    return 0;
}

int main(void) {
    const int graph[N][N] = {
        {0,1,0,0}, {0,0,1,0}, {1,0,0,0}, {0,0,0,0}
    };
    int state[N] = {0}, cycle = 0;
    for (int node = 0; node < N; node++)
        if (state[node] == 0 && dfs_cycle(graph, node, state)) cycle = 1;
    printf("Has directed cycle: %s\n", cycle ? "Yes" : "No");
}
