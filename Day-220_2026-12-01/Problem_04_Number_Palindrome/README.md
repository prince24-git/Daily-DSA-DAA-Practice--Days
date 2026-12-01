# Problem 4 — Check a Numeric Palindrome

Check recursively whether a non-negative integer reads the same forwards and backwards. Example: 12321 → Yes; 1234 → No.

Idea: reverse the digits recursively, then compare the reversed value with the original.

Time and recursion stack: O(d). Ensure the reversed value fits the chosen integer type.
