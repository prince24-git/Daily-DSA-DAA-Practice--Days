# Problem 2 — Flood Fill

Replace the connected region containing a start cell with a new color. Cells connect vertically or horizontally and must match the original color.

Idea: DFS from the start cell, recoloring matching neighbors. Stop if old and new colors are equal.

Time and worst-case recursion space: O(rows × columns).
