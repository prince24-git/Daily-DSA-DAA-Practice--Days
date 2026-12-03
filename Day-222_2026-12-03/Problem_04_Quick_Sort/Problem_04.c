#include <stdio.h>

void quick_sort(int a[], int low, int high) {
    if (low >= high) return;

    int pivot = a[high];
    int boundary = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            boundary++;
            int temp = a[boundary];
            a[boundary] = a[j];
            a[j] = temp;
        }
    }

    int pivot_index = boundary + 1;
    int temp = a[pivot_index];
    a[pivot_index] = a[high];
    a[high] = temp;

    quick_sort(a, low, pivot_index - 1);
    quick_sort(a, pivot_index + 1, high);
}

int main(void) {
    int a[] = {8, 3, 5, 1, 9, 2};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    quick_sort(a, 0, n - 1);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
