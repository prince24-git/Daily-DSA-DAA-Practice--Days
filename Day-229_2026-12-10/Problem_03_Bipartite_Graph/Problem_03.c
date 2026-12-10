#include <stdio.h>

#define N 4

int is_bipartite(const int graph[N][N]) {
    int color[N];
    int queue[N];
    for (int i = 0; i < N; i++) color[i] = -1;

    for (int start = 0; start < N; start++) {
        if (color[start] != -1) continue;
        int front = 0, rear = 0;
        color[start] = 0;
        queue[rear++] = start;

        while (front < rear) {
            int node = queue[front++];
            for (int neighbor = 0; neighbor < N; neighbor++) {
                if (!graph[node][neighbor]) continue;
                if (color[neighbor] == -1) {
                    color[neighbor] = 1 - color[node];
                    queue[rear++] = neighbor;
                } else if (color[neighbor] == color[node]) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

int main(void) {
    const int graph[N][N] = {
        {0,1,1,0}, {1,0,0,1}, {1,0,0,1}, {0,1,1,0}
    };
    printf("Bipartite: %s\n", is_bipartite(graph) ? "Yes" : "No");
}
