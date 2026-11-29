# Problem 1: Print 1 to N Using Recursion

## Problem
Given a non-negative integer `n`, print the numbers from 1 to `n` in ascending order using recursion.

## Concept
Call the function with `n - 1` first. Print `n` while returning from the recursive calls. Stop when `n` reaches zero.

## Example
```text
Input: 5
Output: 1 2 3 4 5
```

## Complexity
Time O(n); recursion stack space O(n).
