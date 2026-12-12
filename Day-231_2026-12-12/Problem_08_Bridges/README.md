# Problem 8 — Find Bridges

A bridge is an undirected edge whose removal increases the number of connected components.

Idea: DFS records discovery time and low-link value. A tree edge from u to v is a bridge if low[v] > discovery[u].

Adjacency-matrix time: O(V²). Extra space: O(V).
