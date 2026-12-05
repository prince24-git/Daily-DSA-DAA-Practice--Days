# Problem 2 — Decimal to Binary

Convert a non-negative decimal integer to its binary representation using recursion.

Examples: 13 → 1101; 0 → 0.

Idea: recursively convert n / 2, then append the remainder n % 2. Handle zero as a special case.

Time: O(log n). Recursion stack: O(log n).
