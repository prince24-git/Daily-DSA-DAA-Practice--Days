#include <stdio.h>

long long range_sum(const int values[], int left, int right) {
    if (left == right) return values[left];
    int middle = left + (right - left) / 2;
    return range_sum(values, left, middle) +
           range_sum(values, middle + 1, right);
}

int main(void) {
    int values[] = {2, 4, 6, 8};
    int size = (int)(sizeof(values) / sizeof(values[0]));
    printf("Sum: %lld\n", range_sum(values, 0, size - 1));
    return 0;
}
