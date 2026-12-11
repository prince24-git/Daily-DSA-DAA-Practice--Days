# Problem 4 — Prim Minimum Spanning Tree

Find the total weight of a minimum spanning tree in a connected, undirected, weighted graph.

Idea: start from vertex 0 and repeatedly add the lightest edge connecting the current tree to an unused vertex.

Adjacency-matrix time: O(V²). Extra space: O(V).
