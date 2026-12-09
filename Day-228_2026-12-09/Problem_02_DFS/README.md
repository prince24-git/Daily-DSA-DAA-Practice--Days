# Problem 2 — Depth-First Search

Given an undirected graph and a starting vertex, recursively visit and print every reachable vertex using DFS.

The sample graph uses vertices 0 through 5. DFS order can vary with the order in which neighbors are checked.

Idea: mark the current vertex visited, print it, then recursively visit each unvisited neighbor.

Complexity with the adjacency matrix used here: O(V^2) time and O(V) extra space, including recursion.
