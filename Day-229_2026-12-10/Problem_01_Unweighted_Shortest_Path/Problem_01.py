from collections import deque


def shortest_distances(graph, source):
    distance = [-1] * len(graph)
    distance[source] = 0
    queue = deque([source])
    while queue:
        node = queue.popleft()
        for neighbor, connected in enumerate(graph[node]):
            if connected and distance[neighbor] == -1:
                distance[neighbor] = distance[node] + 1
                queue.append(neighbor)
    return distance


if __name__ == "__main__":
    graph = [
        [0, 1, 1, 0, 0],
        [1, 0, 0, 1, 0],
        [1, 0, 0, 1, 1],
        [0, 1, 1, 0, 0],
        [0, 0, 1, 0, 0],
    ]
    print("Distances from 0:", shortest_distances(graph, 0))
