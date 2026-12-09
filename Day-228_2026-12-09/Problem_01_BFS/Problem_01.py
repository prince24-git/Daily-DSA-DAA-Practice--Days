from collections import deque


def bfs(graph, start):
    visited = [False] * len(graph)
    order = []
    queue = deque([start])
    visited[start] = True

    while queue:
        node = queue.popleft()
        order.append(node)
        for neighbor, connected in enumerate(graph[node]):
            if connected and not visited[neighbor]:
                visited[neighbor] = True
                queue.append(neighbor)
    return order


if __name__ == "__main__":
    graph = [
        [0, 1, 1, 0, 0, 0],
        [1, 0, 0, 1, 0, 0],
        [1, 0, 0, 0, 1, 0],
        [0, 1, 0, 0, 0, 0],
        [0, 0, 1, 0, 0, 1],
        [0, 0, 0, 0, 1, 0],
    ]
    print("BFS order from vertex 0:", bfs(graph, 0))
