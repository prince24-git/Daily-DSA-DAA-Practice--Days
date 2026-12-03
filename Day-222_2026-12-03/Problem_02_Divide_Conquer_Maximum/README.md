# Problem 2 — Divide-and-Conquer Maximum

Find the largest element of a non-empty integer array by recursively dividing its range.

Example: [7, 2, 9, 4] → 9.

Idea: find the maximum in each half, then return the larger of those two values.

Time: O(n). Recursion stack: O(log n).
