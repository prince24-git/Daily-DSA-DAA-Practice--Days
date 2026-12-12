# Problem 5 — DSU Connectivity Queries

Apply union operations to connect vertices, then check whether two vertices belong to the same group.

Idea: Disjoint Set Union stores one representative per group. Find uses path compression; union uses rank.

Nearly O(1) amortized time per operation. Space: O(V).
