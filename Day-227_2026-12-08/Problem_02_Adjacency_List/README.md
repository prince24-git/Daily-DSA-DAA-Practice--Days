# Problem 2 — Build an Adjacency List

Represent an undirected graph as a list of neighbors for every vertex.

Example: if edge (0, 2) exists, vertex 2 appears in vertex 0's list and vertex 0 appears in vertex 2's list.

Idea: create one empty neighbor list per vertex, then add both endpoints of each edge to the other's list.

Time: O(V + E) to build and print. Space: O(V + E).
