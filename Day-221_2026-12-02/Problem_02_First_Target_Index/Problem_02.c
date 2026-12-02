#include <stdio.h>

int first_index(const int values[], int size, int target, int index) {
    if (index == size) return -1;
    if (values[index] == target) return index;
    return first_index(values, size, target, index + 1);
}

int main(void) {
    int values[] = {4, 8, 3, 8};
    int size = (int)(sizeof(values) / sizeof(values[0]));
    printf("First index: %d\n", first_index(values, size, 8, 0));
    return 0;
}
