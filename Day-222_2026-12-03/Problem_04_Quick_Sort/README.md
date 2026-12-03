# Problem 4 — Quicksort

Sort an integer array in ascending order using recursive quicksort.

Example: [8, 3, 5, 1] → [1, 3, 5, 8].

Idea: choose the last element as pivot, partition values into those no greater than the pivot and those greater, then recursively sort both sides.

Average time: O(n log n). Worst-case time: O(n²). Average recursion stack: O(log n).
