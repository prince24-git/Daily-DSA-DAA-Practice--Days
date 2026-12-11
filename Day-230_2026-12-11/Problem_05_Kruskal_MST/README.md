# Problem 5 — Kruskal Minimum Spanning Tree

Find the total weight of a minimum spanning tree in a connected undirected weighted graph.

Idea: sort edges from lightest to heaviest and use Disjoint Set Union (DSU) to add an edge only when it joins two different components.

Time: O(E log E), dominated by sorting. DSU operations are nearly constant amortized time.
