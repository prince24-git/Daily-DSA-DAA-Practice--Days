# Problem 4: Calculate X to the Power N Using Recursion

## Problem
Given an integer `x` and a non-negative integer `n`, calculate `x^n` recursively.

## Concept
Use `power(x, n) = x * power(x, n - 1)`. The base case is `power(x, 0) = 1`.

## Example
```text
Input:
2 5
Output: 32
```

## Complexity
Time O(n); recursion stack space O(n). This simple version assumes the result fits in the chosen numeric type.
