# Problem 4 — Course Schedule Feasibility

Prerequisites are pairs (course, prerequisite). Decide whether all courses can be completed.

Idea: add directed edges prerequisite→course and use Kahn's topological sort. A cycle makes completion impossible.

Time: O(V² + E) with the adjacency matrix. Extra space: O(V²).
