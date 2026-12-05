# Problem 1 — Recursive GCD

Given two positive integers, find their greatest common divisor using the Euclidean algorithm recursively.

Example: GCD(48, 18) = 6.

Idea: GCD(a, b) = GCD(b, a % b). When b becomes zero, a is the answer.

Time: O(log(min(a, b))). Recursion stack: O(log(min(a, b))).
