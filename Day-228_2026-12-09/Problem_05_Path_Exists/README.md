# Problem 5 — Check Whether a Path Exists

Given an undirected graph, source, and destination, determine whether any path connects them.

Idea: run DFS from the source, marking visited vertices to avoid loops. The destination is reachable if DFS visits it.

Adjacency-matrix time: O(V²). Space: O(V), including recursion.
