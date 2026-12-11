INF = 10**9


def floyd_warshall(distance):
    n = len(distance)
    for k in range(n):
        for i in range(n):
            for j in range(n):
                if distance[i][k] != INF and distance[k][j] != INF:
                    distance[i][j] = min(
                        distance[i][j], distance[i][k] + distance[k][j]
                    )
    return distance


if __name__ == "__main__":
    graph = [
        [0, 3, INF, 7],
        [8, 0, 2, INF],
        [5, INF, 0, 1],
        [2, INF, INF, 0],
    ]
    for row in floyd_warshall(graph):
        print(row)
