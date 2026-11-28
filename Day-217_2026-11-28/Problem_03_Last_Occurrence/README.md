# Problem 3: Last Occurrence

## Problem
In a sorted array that may contain duplicates, find the last index of the target. Return `-1` if absent.

## Concept
When the middle value matches, save its index and continue searching the right half.

## Example
```text
Input:
7
1 2 4 4 4 6 8
4
Output:
Last index: 4
```

## Complexity
Time O(log n); extra space O(1).
