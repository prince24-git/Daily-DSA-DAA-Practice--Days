#include <iostream>
#include <vector>
using namespace std;

void visitLand(vector<vector<int>>& grid, int row, int column) {
    int rows = static_cast<int>(grid.size());
    int columns = static_cast<int>(grid[0].size());

    if (row < 0 || row >= rows || column < 0 || column >= columns ||
        grid[row][column] == 0) {
        return;
    }

    grid[row][column] = 0;
    visitLand(grid, row - 1, column);
    visitLand(grid, row + 1, column);
    visitLand(grid, row, column - 1);
    visitLand(grid, row, column + 1);
}

int countIslands(vector<vector<int>>& grid) {
    if (grid.empty() || grid[0].empty()) return 0;

    int islands = 0;
    for (int row = 0; row < static_cast<int>(grid.size()); ++row) {
        for (int column = 0; column < static_cast<int>(grid[0].size()); ++column) {
            if (grid[row][column] == 1) {
                ++islands;
                visitLand(grid, row, column);
            }
        }
    }
    return islands;
}

int main() {
    vector<vector<int>> grid = {
        {1, 1, 0, 0, 0},
        {1, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 1}
    };

    cout << "Number of islands: " << countIslands(grid) << '\n';
}
