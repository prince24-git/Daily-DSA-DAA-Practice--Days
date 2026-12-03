# Problem 3 — Merge Sort

Sort an integer array in ascending order using recursive merge sort.

Example: [8, 3, 5, 1] → [1, 3, 5, 8].

Idea: split the range in half, recursively sort both halves, then merge the sorted halves.

Time: O(n log n). Extra array space: O(n). Recursion stack: O(log n).
