# Problem 2: Sum from 1 to N Using Recursion

## Problem
Calculate `1 + 2 + ... + n` recursively for a non-negative integer `n`.

## Concept
Use the recurrence `sum(n) = n + sum(n - 1)`. The base case is `sum(0) = 0`.

## Example
```text
Input: 5
Output: 15
```

## Complexity
Time O(n); recursion stack space O(n).
