# Problem 1 — Generate Binary Strings

Given a non-negative integer n, print every binary string of length n.

Example: n = 2 → 00, 01, 10, 11.

Idea: at each position choose 0 or 1, recurse for the remaining positions, and print when none remain.

Time: O(2^n) output strings. Recursion stack: O(n).
