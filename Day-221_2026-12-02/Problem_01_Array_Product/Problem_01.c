#include <stdio.h>

long long array_product(const int values[], int size, int index) {
    if (index == size) return 1;
    return (long long)values[index] * array_product(values, size, index + 1);
}

int main(void) {
    int values[] = {2, 3, 4};
    int size = (int)(sizeof(values) / sizeof(values[0]));
    printf("Product: %lld\n", array_product(values, size, 0));
    return 0;
}
