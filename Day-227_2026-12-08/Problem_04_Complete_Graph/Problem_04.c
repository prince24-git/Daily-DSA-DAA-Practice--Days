#include <stdio.h>

#define V 4

int is_complete_graph(const int matrix[V][V]) {
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (i == j && matrix[i][j] != 0) return 0;
            if (i != j && matrix[i][j] != 1) return 0;
        }
    }
    return 1;
}

int main(void) {
    const int matrix[V][V] = {
        {0, 1, 1, 1},
        {1, 0, 1, 1},
        {1, 1, 0, 1},
        {1, 1, 1, 0}
    };

    printf("%s\n", is_complete_graph(matrix) ? "Complete graph" : "Not complete");
    return 0;
}
