# Problem 1 — Shortest Path in an Unweighted Graph

Find the minimum number of edges from a source vertex to every reachable vertex.

Idea: BFS explores vertices in layers, so the first distance assigned to a vertex is shortest.

Adjacency-matrix time: O(V²). Extra space: O(V).
