# Problem 4 — Find Paths Through a Maze

In a grid where 1 is open and 0 is blocked, print all paths from the top-left to bottom-right. You may move only right (R) or down (D).

Example grid:
1 1 0
1 1 1
0 1 1

One valid path is DRRD.

Idea: stop if outside the grid or on a blocked cell. At each open cell, recurse right and down. Print the path on reaching the destination.

Time: O(2^(rows + columns)) in the worst case. Recursion stack: O(rows + columns).
