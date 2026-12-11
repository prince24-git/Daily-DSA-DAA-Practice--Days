#include <stdio.h>

#define N 5
#define INF 1000000000

int main(void) {
    const int graph[N][N] = {
        {0,4,1,0,0}, {4,0,2,1,0}, {1,2,0,5,8},
        {0,1,5,0,3}, {0,0,8,3,0}
    };
    int distance[N], used[N] = {0};
    for (int i = 0; i < N; i++) distance[i] = INF;
    distance[0] = 0;

    for (int step = 0; step < N; step++) {
        int node = -1;
        for (int i = 0; i < N; i++)
            if (!used[i] && (node == -1 || distance[i] < distance[node])) node = i;
        if (node == -1 || distance[node] == INF) break;
        used[node] = 1;
        for (int v = 0; v < N; v++)
            if (graph[node][v] > 0 && distance[node] + graph[node][v] < distance[v])
                distance[v] = distance[node] + graph[node][v];
    }

    printf("Distances from 0: ");
    for (int i = 0; i < N; i++)
        if (distance[i] == INF) printf("INF ");
        else printf("%d ", distance[i]);
    printf("\n");
}
