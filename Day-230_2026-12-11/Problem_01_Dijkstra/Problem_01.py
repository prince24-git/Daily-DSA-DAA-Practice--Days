INF = 10**9


def dijkstra(graph, source):
    n = len(graph)
    distance = [INF] * n
    used = [False] * n
    distance[source] = 0

    for _ in range(n):
        node = -1
        for i in range(n):
            if not used[i] and (node == -1 or distance[i] < distance[node]):
                node = i
        if node == -1 or distance[node] == INF:
            break
        used[node] = True
        for neighbor, weight in enumerate(graph[node]):
            if weight > 0 and distance[node] + weight < distance[neighbor]:
                distance[neighbor] = distance[node] + weight
    return distance


if __name__ == "__main__":
    graph = [
        [0, 4, 1, 0, 0],
        [4, 0, 2, 1, 0],
        [1, 2, 0, 5, 8],
        [0, 1, 5, 0, 3],
        [0, 0, 8, 3, 0],
    ]
    print("Distances from 0:", dijkstra(graph, 0))
