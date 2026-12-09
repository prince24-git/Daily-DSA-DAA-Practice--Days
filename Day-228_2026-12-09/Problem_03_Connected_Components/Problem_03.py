def dfs(graph, node, visited):
    visited[node] = True
    for neighbor, connected in enumerate(graph[node]):
        if connected and not visited[neighbor]:
            dfs(graph, neighbor, visited)


def count_components(graph):
    visited = [False] * len(graph)
    components = 0

    for node in range(len(graph)):
        if not visited[node]:
            dfs(graph, node, visited)
            components += 1
    return components


if __name__ == "__main__":
    graph = [
        [0, 1, 0, 0, 0, 0],
        [1, 0, 1, 0, 0, 0],
        [0, 1, 0, 0, 0, 0],
        [0, 0, 0, 0, 1, 0],
        [0, 0, 0, 1, 0, 0],
        [0, 0, 0, 0, 0, 0],
    ]
    print("Connected components:", count_components(graph))
