# Problem 4 — Topological Sort

Given a directed acyclic graph (DAG), print a topological ordering: for every edge u→v, u must appear before v.

Idea: Kahn's algorithm repeatedly adds zero-indegree vertices to a queue and removes their outgoing edges.

Time: O(V² + E) with the adjacency matrix. Extra space: O(V).
