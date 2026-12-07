# Problem 2 — String Permutations

Print every distinct ordering of the characters in a string. Assume all input characters are different.

Example: "abc" includes "abc", "acb", "bac", "bca", "cab", and "cba".

Idea: choose a character for the current position by swapping it into place, recurse for the rest, then swap back to restore the string.

Time: O(n × n!) including printing. Recursion stack: O(n).
