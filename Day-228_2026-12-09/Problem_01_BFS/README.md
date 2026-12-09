# Problem 1 — Breadth-First Search

Given an undirected graph and a starting vertex, visit and print every reachable vertex using BFS.

The sample graph uses vertices 0 through 5. Starting at 0, one valid visit order is 0, 1, 2, 3, 4, 5.

Idea: use a queue. Mark a vertex visited when it is added to the queue so it is not added twice.

Complexity with the adjacency matrix used here: O(V^2) time and O(V) extra space.
