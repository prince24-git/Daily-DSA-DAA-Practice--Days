# Problem 4 — Recursive Binary Search

Find a target in an ascending sorted array using recursive binary search. Return its index if found; otherwise return -1. If the target appears more than once, any matching index is acceptable.

Example: [1, 3, 5, 7, 9], target 7 → index 3.

Idea: inspect the middle element. Recurse into only the half that can contain the target. Stop when the search range becomes empty.

Time: O(log n). Recursion stack: O(log n).
