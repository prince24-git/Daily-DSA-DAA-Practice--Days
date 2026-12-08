def build_adjacency_list(vertex_count, edges):
    graph = [[] for _ in range(vertex_count)]
    for u, v in edges:
        graph[u].append(v)
        graph[v].append(u)
    return graph


if __name__ == "__main__":
    vertex_count = 5
    edges = [(0, 1), (0, 4), (1, 2), (1, 3), (3, 4)]
    graph = build_adjacency_list(vertex_count, edges)
    for vertex, neighbors in enumerate(graph):
        print(f"{vertex}: {neighbors}")
