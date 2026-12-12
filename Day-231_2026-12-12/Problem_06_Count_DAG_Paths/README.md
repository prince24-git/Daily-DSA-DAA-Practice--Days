# Problem 6 — Count Paths in a DAG

Count directed paths from vertex 0 to vertex n-1 in a directed acyclic graph.

Idea: topologically order vertices and propagate path counts along each outgoing edge.

Adjacency-matrix time: O(V² + E). Extra space: O(V).
