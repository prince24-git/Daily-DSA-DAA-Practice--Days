def find(parent, node):
    if parent[node] != node:
        parent[node] = find(parent, parent[node])
    return parent[node]


def kruskal(vertex_count, edges):
    parent = list(range(vertex_count))
    total = 0
    selected = 0
    for weight, u, v in sorted(edges):
        root_u = find(parent, u)
        root_v = find(parent, v)
        if root_u != root_v:
            parent[root_u] = root_v
            total += weight
            selected += 1
            if selected == vertex_count - 1:
                return total
    return total if vertex_count <= 1 else None


if __name__ == "__main__":
    edges = [
        (2, 0, 1), (3, 1, 2), (6, 0, 3),
        (8, 1, 3), (5, 1, 4), (7, 2, 4), (9, 3, 4)
    ]
    print("MST total weight:", kruskal(5, edges))
