# Problem 2: Find the Maximum in an Array Recursively

## Problem
Find the largest value in a non-empty array using recursion.

## Concept
Find the maximum in the suffix starting at the current index, then compare it with the current element. The last element is the base case.

## Example
```text
Input:
5
3 12 -4 8 6
Output: 12
```

## Complexity
Time O(n); recursion stack space O(n).
