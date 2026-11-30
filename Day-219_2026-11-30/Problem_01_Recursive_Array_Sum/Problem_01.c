#include <stdio.h>

#define MAX_SIZE 10000

long long recursive_sum(const int values[], int index, int n) {
    if (index == n) return 0;
    return values[index] + recursive_sum(values, index + 1, n);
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
    printf("%lld\n", recursive_sum(values, 0, n));
    return 0;
}
