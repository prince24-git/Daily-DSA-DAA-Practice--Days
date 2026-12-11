INF = 10**9


def prim_total_weight(graph):
    n = len(graph)
    key = [INF] * n
    in_tree = [False] * n
    key[0] = 0
    total = 0

    for _ in range(n):
        node = min((i for i in range(n) if not in_tree[i]),
                   key=lambda i: key[i], default=-1)
        if node == -1 or key[node] == INF:
            return None
        in_tree[node] = True
        total += key[node]
        for neighbor, weight in enumerate(graph[node]):
            if weight > 0 and not in_tree[neighbor] and weight < key[neighbor]:
                key[neighbor] = weight
    return total


if __name__ == "__main__":
    graph = [
        [0, 2, 0, 6, 0],
        [2, 0, 3, 8, 5],
        [0, 3, 0, 0, 7],
        [6, 8, 0, 0, 9],
        [0, 5, 7, 9, 0],
    ]
    print("MST total weight:", prim_total_weight(graph))
