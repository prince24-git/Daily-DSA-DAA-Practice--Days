#include <stdio.h>

int count_occurrences(const int arr[], int size, int target, int i) {
    if (i == size) return 0;
    return (arr[i] == target) + count_occurrences(arr, size, target, i + 1);
}

int main(void) {
    int arr[] = {2, 5, 2, 7, 2};
    int size = (int)(sizeof(arr) / sizeof(arr[0]));
    printf("Occurrences of 2: %d\n", count_occurrences(arr, size, 2, 0));
    return 0;
}
