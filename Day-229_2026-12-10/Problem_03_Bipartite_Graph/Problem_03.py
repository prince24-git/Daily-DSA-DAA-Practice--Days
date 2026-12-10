from collections import deque


def is_bipartite(graph):
    color = [-1] * len(graph)
    for start in range(len(graph)):
        if color[start] != -1:
            continue
        color[start] = 0
        queue = deque([start])
        while queue:
            node = queue.popleft()
            for neighbor, connected in enumerate(graph[node]):
                if not connected:
                    continue
                if color[neighbor] == -1:
                    color[neighbor] = 1 - color[node]
                    queue.append(neighbor)
                elif color[neighbor] == color[node]:
                    return False
    return True


if __name__ == "__main__":
    graph = [[0,1,1], [1,0,0], [1,0,0]]
    print("Bipartite:", is_bipartite(graph))
