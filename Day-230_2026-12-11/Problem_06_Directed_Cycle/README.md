# Problem 6 — Detect a Cycle in a Directed Graph

Determine whether a directed graph contains a cycle.

Idea: DFS with three states: unvisited (0), active in the current recursion path (1), and fully processed (2). Reaching an active vertex reveals a cycle.

Adjacency-matrix time: O(V²). Extra space: O(V).
