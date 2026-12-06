# Problem 2 — Generate All Subsets

Given a small integer array, print every subset, including the empty subset.

Example: [1, 2] → {}, {2}, {1}, {1, 2} (the order can vary).

Idea: for each element, make two recursive choices: exclude it or include it in the current subset.

Time: O(2^n) subsets, with up to O(n) work to print each one. Recursion stack: O(n).
