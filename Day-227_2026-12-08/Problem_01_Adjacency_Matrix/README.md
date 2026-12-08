# Problem 1 — Build an Adjacency Matrix

Given an undirected graph as a vertex count and an edge list, build and print its adjacency matrix. Vertices are numbered from 0 to n-1.

Example: edge (0, 2) sets matrix[0][2] and matrix[2][0] to 1.

Idea: start with a zero matrix and mark both directions for every undirected edge.

Time: O(V² + E) to initialize and fill the matrix. Space: O(V²).
