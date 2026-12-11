# Problem 3 — Floyd-Warshall

Find shortest path distances between every pair of vertices. Use INF for no direct edge and zero on the diagonal.

Idea: try each vertex k as an intermediate point and improve distance[i][j] through distance[i][k] + distance[k][j].

Time: O(V³). Extra space: O(V²). Works with negative edges if there is no negative cycle.
