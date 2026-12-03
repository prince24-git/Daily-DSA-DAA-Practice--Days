# Problem 1 — Divide-and-Conquer Array Sum

Find the sum of an integer array by recursively dividing its index range into two halves.

Example: [2, 4, 6, 8] → 20.

Idea: sum the left half and right half, then add those results. A range of one element returns that element.

Time: O(n). Recursion stack: O(log n).
