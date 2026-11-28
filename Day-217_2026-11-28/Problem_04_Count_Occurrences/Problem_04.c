#include <stdio.h>
#define MAX_SIZE 10000
int first_occurrence(const int values[], int n, int target) {
    int low = 0, high = n - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { answer = mid; high = mid - 1; }
        else if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return answer;
}
int last_occurrence(const int values[], int n, int target) {
    int low = 0, high = n - 1, answer = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (values[mid] == target) { answer = mid; low = mid + 1; }
        else if (values[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return answer;
}
int main(void) {
    int n, values[MAX_SIZE], target;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) return 1;
    for (int i = 0; i < n; i++) if (scanf("%d", &values[i]) != 1) return 1;
    if (scanf("%d", &target) != 1) return 1;
    int first = first_occurrence(values, n, target);
    int last = last_occurrence(values, n, target);
    printf("Count: %d\n", first == -1 ? 0 : last - first + 1);
    return 0;
}
