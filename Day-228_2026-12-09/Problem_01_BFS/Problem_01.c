#include <stdio.h>

#define N 6

void bfs(const int graph[N][N], int start) {
    int visited[N] = {0};
    int queue[N];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS order from vertex %d: ", start);
    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);

        for (int neighbor = 0; neighbor < N; neighbor++) {
            if (graph[node][neighbor] && !visited[neighbor]) {
                visited[neighbor] = 1;
                queue[rear++] = neighbor;
            }
        }
    }
    printf("\n");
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

    bfs(graph, 0);
    return 0;
}
