# Problem 3 — Check a Sorted Array

Determine recursively whether an integer array is sorted in non-decreasing (ascending) order.

Examples: [2, 4, 7, 9] → Yes; [2, 7, 4] → No.

Idea: compare each adjacent pair. If any earlier value is greater than the next, the array is not sorted. Reaching the final pair means it is sorted.

Time: O(n). Recursion stack: O(n).
