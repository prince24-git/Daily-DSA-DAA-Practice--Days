# Problem 2 — Find the Largest Digit

Find the largest digit in a non-negative integer recursively. Example: 5824 → 8.

Idea: compare the last digit with the largest digit in the remaining prefix. Base case: a one-digit number is its own largest digit.

Time and recursion stack: O(d).
