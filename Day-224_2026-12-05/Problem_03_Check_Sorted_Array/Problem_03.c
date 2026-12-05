#include <stdio.h>

#define MAX_SIZE 1000

int is_sorted(const int values[], int size, int index) {
    if (index >= size - 1) {
        return 1;
    }
    if (values[index] > values[index + 1]) {
        return 0;
    }
    return is_sorted(values, size, index + 1);
}

int main(void) {
    int values[MAX_SIZE];
    int size;

    printf("Enter array size (0 to %d): ", MAX_SIZE);
    if (scanf("%d", &size) != 1 || size < 0 || size > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers: ", size);
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &values[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("%s\n", is_sorted(values, size, 0) ? "Sorted" : "Not sorted");
    return 0;
}
