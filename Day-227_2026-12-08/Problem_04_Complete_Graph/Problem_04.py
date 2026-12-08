def is_complete_graph(matrix):
    vertex_count = len(matrix)
    for i in range(vertex_count):
        for j in range(vertex_count):
            if i == j:
                if matrix[i][j] != 0:
                    return False
            elif matrix[i][j] != 1:
                return False
    return True


if __name__ == "__main__":
    matrix = [
        [0, 1, 1, 1],
        [1, 0, 1, 1],
        [1, 1, 0, 1],
        [1, 1, 1, 0],
    ]
    print("Complete graph" if is_complete_graph(matrix) else "Not complete")
