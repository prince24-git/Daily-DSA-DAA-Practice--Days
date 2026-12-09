def has_path(graph, source, destination, visited=None):
    if visited is None:
        visited = [False] * len(graph)
    if source == destination:
        return True
    visited[source] = True
    for neighbor, connected in enumerate(graph[source]):
        if connected and not visited[neighbor]:
            if has_path(graph, neighbor, destination, visited):
                return True
    return False


if __name__ == "__main__":
    graph = [
        [0, 1, 1, 0, 0],
        [1, 0, 0, 1, 0],
        [1, 0, 0, 0, 0],
        [0, 1, 0, 0, 0],
        [0, 0, 0, 0, 0],
    ]
    print("Path exists:", has_path(graph, 0, 3))
