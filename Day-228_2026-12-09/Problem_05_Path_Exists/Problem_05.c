#include <stdio.h>

#define N 5

int has_path(const int graph[N][N], int source, int destination,
             int visited[N]) {
    if (source == destination) return 1;
    visited[source] = 1;

    for (int neighbor = 0; neighbor < N; neighbor++) {
        if (graph[source][neighbor] && !visited[neighbor] &&
            has_path(graph, neighbor, destination, visited)) {
            return 1;
        }
    }
    return 0;
}

int main(void) {
    const int graph[N][N] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };
    int visited[N] = {0};
    printf("Path exists: %s\n",
           has_path(graph, 0, 3, visited) ? "Yes" : "No");
    return 0;
}
