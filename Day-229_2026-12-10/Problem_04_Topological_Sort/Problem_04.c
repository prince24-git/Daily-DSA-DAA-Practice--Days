#include <stdio.h>

#define N 5

int topological_sort(const int graph[N][N], int order[N]) {
    int indegree[N] = {0}, queue[N], front = 0, rear = 0, count = 0;
    for (int u = 0; u < N; u++)
        for (int v = 0; v < N; v++)
            if (graph[u][v]) indegree[v]++;

    for (int i = 0; i < N; i++)
        if (indegree[i] == 0) queue[rear++] = i;

    while (front < rear) {
        int u = queue[front++];
        order[count++] = u;
        for (int v = 0; v < N; v++) {
            if (graph[u][v] && --indegree[v] == 0) queue[rear++] = v;
        }
    }
    return count;
}

int main(void) {
    const int graph[N][N] = {
        {0,1,1,0,0}, {0,0,0,1,0}, {0,0,0,1,1},
        {0,0,0,0,1}, {0,0,0,0,0}
    };
    int order[N], count = topological_sort(graph, order);
    if (count != N) {
        printf("Graph has a cycle; no topological order.\n");
        return 0;
    }
    printf("Topological order: ");
    for (int i = 0; i < count; i++) printf("%d ", order[i]);
    printf("\n");
}
