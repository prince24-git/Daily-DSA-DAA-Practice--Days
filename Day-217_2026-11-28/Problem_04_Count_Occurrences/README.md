# Problem 4: Count Occurrences

## Problem
Count how many times the target occurs in a sorted array. The array may contain duplicates.

## Concept
Find the first and last target indices with binary search. If absent, the count is zero; otherwise it is `last - first + 1`.

## Example
```text
Input:
8
1 2 4 4 4 4 6 8
4
Output:
Count: 4
```

## Complexity
Time O(log n); extra space O(1).
