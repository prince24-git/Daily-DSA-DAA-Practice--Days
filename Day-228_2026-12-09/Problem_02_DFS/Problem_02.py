def dfs(graph, node, visited, order):
    visited[node] = True
    order.append(node)
    for neighbor, connected in enumerate(graph[node]):
        if connected and not visited[neighbor]:
            dfs(graph, neighbor, visited, order)


if __name__ == "__main__":
    graph = [
        [0, 1, 1, 0, 0, 0],
        [1, 0, 0, 1, 0, 0],
        [1, 0, 0, 0, 1, 0],
        [0, 1, 0, 0, 0, 0],
        [0, 0, 1, 0, 0, 1],
        [0, 0, 0, 0, 1, 0],
    ]
    visited = [False] * len(graph)
    order = []
    dfs(graph, 0, visited, order)
    print("DFS order from vertex 0:", order)
