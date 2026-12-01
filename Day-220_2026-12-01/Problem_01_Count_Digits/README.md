# Problem 1 — Count Digits

Count the digits of a non-negative integer recursively. Treat zero as a one-digit number. Example: 5082 → 4.

Idea: for numbers of at least 10, remove the last digit and add one. Base case: a one-digit number has one digit.

Time and recursion stack: O(d), where d is the number of digits.
