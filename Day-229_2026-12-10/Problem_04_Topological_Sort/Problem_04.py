from collections import deque


def topological_sort(graph):
    indegree = [0] * len(graph)
    for row in graph:
        for neighbor, edge in enumerate(row):
            if edge:
                indegree[neighbor] += 1

    queue = deque(i for i, degree in enumerate(indegree) if degree == 0)
    order = []
    while queue:
        node = queue.popleft()
        order.append(node)
        for neighbor, edge in enumerate(graph[node]):
            if edge:
                indegree[neighbor] -= 1
                if indegree[neighbor] == 0:
                    queue.append(neighbor)

    return order if len(order) == len(graph) else None


if __name__ == "__main__":
    graph = [
        [0,1,1,0,0], [0,0,0,1,0], [0,0,0,1,1],
        [0,0,0,0,1], [0,0,0,0,0]
    ]
    print("Topological order:", topological_sort(graph))
