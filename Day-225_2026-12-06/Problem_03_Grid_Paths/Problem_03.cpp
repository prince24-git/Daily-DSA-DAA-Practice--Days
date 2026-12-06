#include <iostream>
using namespace std;

long long countPaths(int row, int column, int rows, int columns) {
    if (row >= rows || column >= columns) return 0;
    if (row == rows - 1 && column == columns - 1) return 1;
    return countPaths(row + 1, column, rows, columns) +
           countPaths(row, column + 1, rows, columns);
}

int main() {
    int rows, columns;
    cout << "Enter positive rows and columns: ";
    if (!(cin >> rows >> columns) || rows <= 0 || columns <= 0) {
        cout << "Invalid grid dimensions.\n";
        return 1;
    }

    cout << "Paths: " << countPaths(0, 0, rows, columns) << '\n';
    return 0;
}
