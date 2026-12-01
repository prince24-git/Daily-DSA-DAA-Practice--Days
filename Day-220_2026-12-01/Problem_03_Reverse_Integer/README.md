# Problem 3 — Reverse an Integer

Reverse the decimal digits of a non-negative integer using recursion. Example: 4207 → 7024. Leading zeroes in the reversed result are naturally dropped.

Idea: move the last digit from n onto the end of an accumulator, then recurse with the remaining prefix.

Time: O(d). Recursion stack: O(d). Use values whose reversed result fits the integer type.
