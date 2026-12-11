#include <stdio.h>

#define N 5
#define INF 1000000000

int main(void) {
    const int graph[N][N] = {
        {0,2,0,6,0}, {2,0,3,8,5}, {0,3,0,0,7},
        {6,8,0,0,9}, {0,5,7,9,0}
    };
    int key[N], used[N] = {0}, total = 0;
    for (int i = 0; i < N; i++) key[i] = INF;
    key[0] = 0;

    for (int step = 0; step < N; step++) {
        int node = -1;
        for (int i = 0; i < N; i++)
            if (!used[i] && (node == -1 || key[i] < key[node])) node = i;
        if (node == -1 || key[node] == INF) {
            printf("Graph is disconnected.\n");
            return 0;
        }
        used[node] = 1;
        total += key[node];
        for (int v = 0; v < N; v++)
            if (graph[node][v] > 0 && !used[v] && graph[node][v] < key[v])
                key[v] = graph[node][v];
    }
    printf("MST total weight: %d\n", total);
}
