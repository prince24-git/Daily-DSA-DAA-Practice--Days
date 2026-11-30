#include <stdio.h>

#define MAX_SIZE 10000

int recursive_max(const int values[], int index, int n) {
    if (index == n - 1) return values[index];
    int maximum_of_rest = recursive_max(values, index + 1, n);
    return values[index] > maximum_of_rest ? values[index] : maximum_of_rest;
}

int main(void) {
    int n, values[MAX_SIZE];
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        printf("Enter n from 1 to %d.\n", MAX_SIZE);
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid number input.\n");
            return 1;
        }
    }
    printf("%d\n", recursive_max(values, 0, n));
    return 0;
}
