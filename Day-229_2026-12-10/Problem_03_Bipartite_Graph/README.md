# Problem 3 — Check Whether a Graph Is Bipartite

Determine whether an undirected graph's vertices can be divided into two groups so every edge joins different groups.

Idea: BFS-color each component with two colors. If an edge joins equal colors, the graph is not bipartite.

Adjacency-matrix time: O(V²). Extra space: O(V).
