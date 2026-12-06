def count_paths(row, column, rows, columns):
    if row >= rows or column >= columns:
        return 0
    if row == rows - 1 and column == columns - 1:
        return 1
    return (count_paths(row + 1, column, rows, columns)
            + count_paths(row, column + 1, rows, columns))


if __name__ == "__main__":
    rows = int(input("Rows: "))
    columns = int(input("Columns: "))
    if rows <= 0 or columns <= 0:
        print("Rows and columns must be positive.")
    else:
        print("Paths:", count_paths(0, 0, rows, columns))
