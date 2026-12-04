# Problem 2 — Recursive Power

Given integer x and non-negative integer n, calculate x to the power n recursively.

Examples: 2^5 = 32; 7^0 = 1.

Idea: x^n = x * x^(n-1). Base case: x^0 = 1.

Time: O(n). Call stack: O(n).
