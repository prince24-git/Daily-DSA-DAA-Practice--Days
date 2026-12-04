# Problem 1 — Sum of Digits

Given a non-negative integer, calculate the sum of its digits using recursion.

Example: 472 → 13

Idea: add the last digit (n % 10) to the recursive result for the remaining number (n / 10). Stop at n = 0.

Time: O(d), where d is the number of digits. Call stack: O(d).
