# Problem 4 — Number of Islands

In a grid of 1s (land) and 0s (water), count groups of land connected horizontally or vertically. Diagonal contact does not connect islands.

Sample grid:
11000
11000
00100
00011

Answer: 3 islands.

Idea: scan every cell. When unvisited land is found, increase the count and use DFS to mark all horizontally or vertically connected land.

Complexity: O(rows × columns) time and O(rows × columns) worst-case extra space for visited cells and recursion.
