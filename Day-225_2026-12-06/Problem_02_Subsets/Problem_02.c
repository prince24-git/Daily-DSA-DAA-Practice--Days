#include <stdio.h>

#define SIZE 3

void print_subset(const int chosen[], int count) {
    printf("{");
    for (int i = 0; i < count; i++) {
        printf("%s%d", i == 0 ? "" : ", ", chosen[i]);
    }
    printf("}\n");
}

void generate_subsets(const int values[], int size, int index,
                      int chosen[], int chosen_count) {
    if (index == size) {
        print_subset(chosen, chosen_count);
        return;
    }

    /* Choice 1: exclude the current value. */
    generate_subsets(values, size, index + 1, chosen, chosen_count);

    /* Choice 2: include the current value. */
    chosen[chosen_count] = values[index];
    generate_subsets(values, size, index + 1, chosen, chosen_count + 1);
}

int main(void) {
    int values[SIZE] = {1, 2, 3};
    int chosen[SIZE];

    generate_subsets(values, SIZE, 0, chosen, 0);
    return 0;
}
