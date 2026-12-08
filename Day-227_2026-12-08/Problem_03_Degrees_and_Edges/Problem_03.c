#include <stdio.h>

#define V 4

int main(void) {
    int matrix[V][V] = {
        {0, 1, 0, 1},
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 0, 1, 0}
    };
    int degree_sum = 0;

    for (int i = 0; i < V; i++) {
        int degree = 0;
        for (int j = 0; j < V; j++) degree += matrix[i][j];
        printf("Degree of %d: %d\n", i, degree);
        degree_sum += degree;
    }

    printf("Total edges: %d\n", degree_sum / 2);
    return 0;
}
