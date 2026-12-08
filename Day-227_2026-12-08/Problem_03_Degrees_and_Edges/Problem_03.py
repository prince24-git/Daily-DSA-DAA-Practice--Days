def degrees_and_edge_count(matrix):
    degrees = [sum(row) for row in matrix]
    edge_count = sum(degrees) // 2
    return degrees, edge_count


if __name__ == "__main__":
    matrix = [
        [0, 1, 0, 1],
        [1, 0, 1, 0],
        [0, 1, 0, 1],
        [1, 0, 1, 0],
    ]
    degrees, edge_count = degrees_and_edge_count(matrix)
    for vertex, degree in enumerate(degrees):
        print(f"Degree of {vertex}: {degree}")
    print("Total edges:", edge_count)
