#include <stdio.h>

int count_negatives(const int values[], int size, int index) {
    if (index == size) return 0;
    return (values[index] < 0) +
           count_negatives(values, size, index + 1);
}

int main(void) {
    int values[] = {3, -1, 0, -5};
    int size = (int)(sizeof(values) / sizeof(values[0]));
    printf("Negative values: %d\n", count_negatives(values, size, 0));
    return 0;
}
