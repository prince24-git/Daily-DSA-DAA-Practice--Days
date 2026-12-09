#include <stdio.h>

#define ROWS 4
#define COLS 5

void visit_land(int grid[ROWS][COLS], int row, int column) {
    if (row < 0 || row >= ROWS || column < 0 || column >= COLS ||
        grid[row][column] == 0) {
        return;
    }

    grid[row][column] = 0;
    visit_land(grid, row - 1, column);
    visit_land(grid, row + 1, column);
    visit_land(grid, row, column - 1);
    visit_land(grid, row, column + 1);
}

int count_islands(int grid[ROWS][COLS]) {
    int islands = 0;
    for (int row = 0; row < ROWS; row++) {
        for (int column = 0; column < COLS; column++) {
            if (grid[row][column] == 1) {
                islands++;
                visit_land(grid, row, column);
            }
        }
    }
    return islands;
}

int main(void) {
    int grid[ROWS][COLS] = {
        {1, 1, 0, 0, 0},
        {1, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 1}
    };

    printf("Number of islands: %d\n", count_islands(grid));
    return 0;
}
