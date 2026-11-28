#include <stdio.h>
#define MAX_SIZE 10000
int main(void) {
    int n, values[MAX_SIZE], target, low, high, answer = -1;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) return 1;
    for (int i = 0; i < n; i++) if (scanf("%d", &values[i]) != 1) return 1;
    if (scanf("%d", &target) != 1) return 1;
    low = 0; high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { answer = mid; high = mid - 1; }
        else if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    printf("First index: %d\n", answer);
    return 0;
}
