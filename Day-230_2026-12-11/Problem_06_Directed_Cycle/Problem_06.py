def has_cycle_from(graph, node, state):
    state[node] = 1
    for neighbor, edge in enumerate(graph[node]):
        if not edge:
            continue
        if state[neighbor] == 1:
            return True
        if state[neighbor] == 0 and has_cycle_from(graph, neighbor, state):
            return True
    state[node] = 2
    return False


def has_directed_cycle(graph):
    state = [0] * len(graph)
    for node in range(len(graph)):
        if state[node] == 0 and has_cycle_from(graph, node, state):
            return True
    return False


if __name__ == "__main__":
    graph = [[0,1,0], [0,0,1], [1,0,0]]
    print("Has directed cycle:", has_directed_cycle(graph))
