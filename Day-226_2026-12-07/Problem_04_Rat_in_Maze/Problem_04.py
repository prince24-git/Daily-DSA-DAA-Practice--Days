def find_paths(maze, row=0, column=0, path=""):
    rows = len(maze)
    columns = len(maze[0])

    if row >= rows or column >= columns or maze[row][column] == 0:
        return
    if row == rows - 1 and column == columns - 1:
        print(path if path else "(start is destination)")
        return

    find_paths(maze, row, column + 1, path + "R")
    find_paths(maze, row + 1, column, path + "D")


if __name__ == "__main__":
    maze = [
        [1, 1, 0],
        [1, 1, 1],
        [0, 1, 1],
    ]
    print("Maze paths (R = right, D = down):")
    find_paths(maze)
