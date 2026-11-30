# Problem 4: Find the Nth Fibonacci Number Recursively

## Problem
Using zero-based indexing, calculate the Fibonacci number at position `n`: F(0)=0, F(1)=1.

## Concept
Use `F(n) = F(n - 1) + F(n - 2)` with base cases at n=0 and n=1. This straightforward recursive version repeats work for learning purposes.

## Example
```text
Input: 7
Output: 13
```

## Complexity
Time O(2^n); recursion stack space O(n). The example programs limit n to 35 to keep execution practical.
