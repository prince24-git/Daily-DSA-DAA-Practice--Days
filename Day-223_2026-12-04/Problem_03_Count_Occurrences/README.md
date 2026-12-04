# Problem 3 — Count Target Occurrences

Given an integer array and target, count target matches recursively.

Example: array [2, 5, 2, 7, 2], target 2 → 3.

Idea: at each index add 1 if the element matches, otherwise 0; then recurse on the next index. Stop at the array length.

Time: O(n). Call stack: O(n).
