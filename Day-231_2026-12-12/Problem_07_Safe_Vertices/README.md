# Problem 7 — Eventual Safe Vertices

A vertex is safe if every path from it eventually reaches a terminal vertex, not a cycle.

Idea: reverse edges, then repeatedly remove vertices that have zero remaining outgoing edges.

Adjacency-matrix time: O(V²). Extra space: O(V²).
