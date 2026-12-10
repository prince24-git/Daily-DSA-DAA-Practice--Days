# Problem 2 — Detect a Cycle in an Undirected Graph

Determine whether an undirected graph contains a cycle.

Idea: DFS each component. If an already visited neighbor is not the current vertex's parent, a cycle exists.

Adjacency-matrix time: O(V²). Extra space: O(V).
