#include <iostream>
#include <string>
#include <vector>
using namespace std;

void findPaths(const vector<vector<int>>& maze, int row, int column,
               string path) {
    int rows = static_cast<int>(maze.size());
    int columns = static_cast<int>(maze[0].size());

    if (row >= rows || column >= columns || maze[row][column] == 0) return;
    if (row == rows - 1 && column == columns - 1) {
        cout << (path.empty() ? "(start is destination)" : path) << '\n';
        return;
    }

    findPaths(maze, row, column + 1, path + "R");
    findPaths(maze, row + 1, column, path + "D");
}

int main() {
    vector<vector<int>> maze = {
        {1, 1, 0},
        {1, 1, 1},
        {0, 1, 1}
    };

    cout << "Maze paths (R = right, D = down):\n";
    findPaths(maze, 0, 0, "");
}
