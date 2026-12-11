# Problem 1 — Dijkstra's Algorithm

Find the shortest distance from one source to all vertices in a weighted graph with non-negative edge weights.

Idea: repeatedly finalize the unvisited vertex with the smallest tentative distance, then relax its outgoing edges.

Adjacency-matrix time: O(V²). Extra space: O(V). Do not use Dijkstra with negative edge weights.
