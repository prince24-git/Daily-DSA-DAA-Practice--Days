# Problem 3 — Generate Balanced Parentheses

Given n pairs of parentheses, print every valid balanced arrangement.

Example: n = 2 → (()), ()().

Idea: add an opening parenthesis while fewer than n have been used. Add a closing parenthesis only when it will not exceed the number of openings.

Time: proportional to the number of valid outputs, the nth Catalan number. Recursion stack: O(n).
