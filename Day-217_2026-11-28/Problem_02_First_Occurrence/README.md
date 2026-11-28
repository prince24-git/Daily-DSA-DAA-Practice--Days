# Problem 2: First Occurrence

## Problem
In a sorted array that may contain duplicates, find the first index of the target. Return `-1` if absent.

## Concept
When the middle value matches, save its index and continue searching the left half.

## Example
```text
Input:
7
1 2 4 4 4 6 8
4
Output:
First index: 2
```

## Complexity
Time O(log n); extra space O(1).
