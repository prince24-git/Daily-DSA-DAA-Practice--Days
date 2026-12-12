# Problem 1 — Number of Provinces

Given an undirected connectivity matrix, count groups of mutually reachable cities. Start DFS from each unvisited city; each new DFS is one province.

Time: O(V²) with an adjacency matrix. Extra space: O(V).
