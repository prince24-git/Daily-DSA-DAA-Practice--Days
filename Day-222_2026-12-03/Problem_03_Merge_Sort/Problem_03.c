#include <stdio.h>

void merge(int a[], int temp[], int left, int middle, int right) {
    int i = left, j = middle + 1, k = left;
    while (i <= middle && j <= right) {
        temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    }
    while (i <= middle) temp[k++] = a[i++];
    while (j <= right) temp[k++] = a[j++];
    for (i = left; i <= right; i++) a[i] = temp[i];
}

void merge_sort_range(int a[], int temp[], int left, int right) {
    if (left >= right) return;
    int middle = left + (right - left) / 2;
    merge_sort_range(a, temp, left, middle);
    merge_sort_range(a, temp, middle + 1, right);
    merge(a, temp, left, middle, right);
}

int main(void) {
    int a[] = {8, 3, 5, 1, 9, 2};
    int n = (int)(sizeof(a) / sizeof(a[0]));
    int temp[6];
    merge_sort_range(a, temp, 0, n - 1);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
