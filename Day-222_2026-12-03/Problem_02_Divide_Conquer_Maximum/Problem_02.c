#include <stdio.h>

int range_max(const int values[], int left, int right) {
    if (left == right) return values[left];
    int middle = left + (right - left) / 2;
    int left_max = range_max(values, left, middle);
    int right_max = range_max(values, middle + 1, right);
    return left_max > right_max ? left_max : right_max;
}

int main(void) {
    int values[] = {7, 2, 9, 4};
    int size = (int)(sizeof(values) / sizeof(values[0]));
    printf("Maximum: %d\n", range_max(values, 0, size - 1));
    return 0;
}
