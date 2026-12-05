#include <stdio.h>

#define MAX_SIZE 1000

int binary_search(const int values[], int left, int right, int target) {
    if (left > right) {
        return -1;
    }

    int middle = left + (right - left) / 2;
    if (values[middle] == target) {
        return middle;
    }
    if (target < values[middle]) {
        return binary_search(values, left, middle - 1, target);
    }
    return binary_search(values, middle + 1, right, target);
}

int main(void) {
    int values[MAX_SIZE];
    int size, target;

    printf("Enter sorted array size (0 to %d): ", MAX_SIZE);
    if (scanf("%d", &size) != 1 || size < 0 || size > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d sorted integers: ", size);
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter target: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid target.\n");
        return 1;
    }

    printf("Index: %d\n", binary_search(values, 0, size - 1, target));
    return 0;
}
