# Problem 2 — First Index of a Target

Find the first index of a target value in an integer array using recursion. Return -1 if absent. Example: [4, 8, 3, 8], target 8 → index 1.

Idea: inspect the current element. Return its index if it matches; otherwise recurse at the next index.

Time: O(n). Recursion stack: O(n).
