def visit_land(grid, row, column):
    rows = len(grid)
    columns = len(grid[0])
    if (row < 0 or row >= rows or column < 0 or column >= columns
            or grid[row][column] == 0):
        return

    grid[row][column] = 0
    visit_land(grid, row - 1, column)
    visit_land(grid, row + 1, column)
    visit_land(grid, row, column - 1)
    visit_land(grid, row, column + 1)


def count_islands(grid):
    if not grid or not grid[0]:
        return 0

    islands = 0
    for row in range(len(grid)):
        for column in range(len(grid[0])):
            if grid[row][column] == 1:
                islands += 1
                visit_land(grid, row, column)
    return islands


if __name__ == "__main__":
    grid = [
        [1, 1, 0, 0, 0],
        [1, 1, 0, 0, 0],
        [0, 0, 1, 0, 0],
        [0, 0, 0, 1, 1],
    ]
    print("Number of islands:", count_islands(grid))
