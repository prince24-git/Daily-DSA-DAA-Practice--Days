#include <stdio.h>

#define ROWS 3
#define COLS 3

void find_paths(const int maze[ROWS][COLS], int row, int column,
                char path[], int length) {
    if (row >= ROWS || column >= COLS || maze[row][column] == 0) return;

    if (row == ROWS - 1 && column == COLS - 1) {
        path[length] = '\0';
        printf("%s\n", length == 0 ? "(start is destination)" : path);
        return;
    }

    path[length] = 'R';
    find_paths(maze, row, column + 1, path, length + 1);
    path[length] = 'D';
    find_paths(maze, row + 1, column, path, length + 1);
}

int main(void) {
    const int maze[ROWS][COLS] = {
        {1, 1, 0},
        {1, 1, 1},
        {0, 1, 1}
    };
    char path[ROWS + COLS];

    printf("Maze paths (R = right, D = down):\n");
    find_paths(maze, 0, 0, path, 0);
    return 0;
}
