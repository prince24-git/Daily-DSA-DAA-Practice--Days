INF = 10**9


def bellman_ford(vertex_count, edges, source):
    distance = [INF] * vertex_count
    distance[source] = 0
    for _ in range(vertex_count - 1):
        changed = False
        for u, v, weight in edges:
            if distance[u] != INF and distance[u] + weight < distance[v]:
                distance[v] = distance[u] + weight
                changed = True
        if not changed:
            break

    negative_cycle = any(
        distance[u] != INF and distance[u] + w < distance[v]
        for u, v, w in edges
    )
    return distance, negative_cycle


if __name__ == "__main__":
    edges = [(0, 1, 4), (0, 2, 5), (1, 2, -2), (2, 3, 3)]
    distances, has_negative_cycle = bellman_ford(4, edges, 0)
    print("Distances:", distances)
    print("Reachable negative cycle:", has_negative_cycle)
