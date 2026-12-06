#include <stdio.h>

long long count_paths(int row, int column, int rows, int columns) {
    if (row >= rows || column >= columns) return 0;
    if (row == rows - 1 && column == columns - 1) return 1;
    return count_paths(row + 1, column, rows, columns) +
           count_paths(row, column + 1, rows, columns);
}

int main(void) {
    int rows, columns;
    printf("Enter positive rows and columns: ");
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows <= 0 || columns <= 0) {
        printf("Invalid grid dimensions.\n");
        return 1;
    }

    printf("Paths: %lld\n", count_paths(0, 0, rows, columns));
    return 0;
}
