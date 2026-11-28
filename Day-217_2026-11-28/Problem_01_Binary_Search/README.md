# Problem 1: Binary Search

## Problem
Given a sorted array and a target, return any index where the target appears. Print `-1` if it is absent.

## Concept
Compare the target with the middle element. Because the array is sorted, discard the half that cannot contain the target.

## Example
```text
Input:
6
2 4 7 9 12 15
9
Output:
Index: 3
```

## Complexity
Time O(log n); extra space O(1).
