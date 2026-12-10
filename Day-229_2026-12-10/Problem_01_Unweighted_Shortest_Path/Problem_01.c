#include <stdio.h>

#define N 5

void shortest_distances(const int graph[N][N], int source, int distance[N]) {
    int queue[N], front = 0, rear = 0;
    for (int i = 0; i < N; i++) distance[i] = -1;
    distance[source] = 0;
    queue[rear++] = source;

    while (front < rear) {
        int node = queue[front++];
        for (int neighbor = 0; neighbor < N; neighbor++) {
            if (graph[node][neighbor] && distance[neighbor] == -1) {
                distance[neighbor] = distance[node] + 1;
                queue[rear++] = neighbor;
            }
        }
    }
}

int main(void) {
    const int graph[N][N] = {
        {0,1,1,0,0}, {1,0,0,1,0}, {1,0,0,1,1},
        {0,1,1,0,0}, {0,0,1,0,0}
    };
    int distance[N];
    shortest_distances(graph, 0, distance);
    printf("Distances from 0: ");
    for (int i = 0; i < N; i++) printf("%d ", distance[i]);
    printf("\n");
    return 0;
}
