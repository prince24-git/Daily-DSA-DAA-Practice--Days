def build_adjacency_matrix(vertex_count, edges):
    matrix = [[0] * vertex_count for _ in range(vertex_count)]
    for u, v in edges:
        matrix[u][v] = 1
        matrix[v][u] = 1
    return matrix


if __name__ == "__main__":
    vertex_count = 5
    edges = [(0, 1), (0, 4), (1, 2), (1, 3), (3, 4)]
    matrix = build_adjacency_matrix(vertex_count, edges)
    for row in matrix:
        print(*row)
