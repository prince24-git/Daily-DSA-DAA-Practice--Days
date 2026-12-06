# Problem 3 — Count Paths in a Grid

Count ways to move from the top-left to the bottom-right of a rows-by-columns grid, moving only right or down. Assume rows and columns are positive.

Example: a 2-by-3 grid has 3 paths.

Idea: from each cell, recursively count paths after moving right and after moving down. The destination contributes one path.

Time: O(2^(rows + columns)) in this simple recursive version. Recursion stack: O(rows + columns).
