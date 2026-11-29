# Problem 3: Factorial Using Recursion

## Problem
Calculate `n!` recursively for a non-negative integer `n`. By definition, `0! = 1`.

## Concept
Use `factorial(n) = n * factorial(n - 1)` and stop at `n <= 1`.

## Example
```text
Input: 5
Output: 120
```

## Complexity
Time O(n); recursion stack space O(n). The C and C++ examples accept n from 0 to 20 so the result fits in `unsigned long long`.
