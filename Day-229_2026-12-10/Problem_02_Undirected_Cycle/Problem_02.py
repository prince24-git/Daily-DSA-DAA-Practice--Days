def has_cycle_from(graph, node, parent, visited):
    visited[node] = True
    for neighbor, connected in enumerate(graph[node]):
        if not connected:
            continue
        if not visited[neighbor]:
            if has_cycle_from(graph, neighbor, node, visited):
                return True
        elif neighbor != parent:
            return True
    return False


def has_cycle(graph):
    visited = [False] * len(graph)
    for node in range(len(graph)):
        if not visited[node] and has_cycle_from(graph, node, -1, visited):
            return True
    return False


if __name__ == "__main__":
    graph = [[0,1,1], [1,0,1], [1,1,0]]
    print("Has cycle:", has_cycle(graph))
