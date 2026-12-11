# Problem 2 — Bellman-Ford

Find single-source shortest paths in a weighted directed graph. The algorithm also reports whether a reachable negative-weight cycle exists.

Idea: relax every edge V-1 times. A further possible improvement means a reachable negative cycle.

Time: O(VE). Extra space: O(V).
