# Problem 1 — Generate All Subsequences

Print every subsequence of a string, including the empty string. Keep the original character order; characters may be skipped.

Example: "ab" → "", "b", "a", "ab" (output order may vary).

Idea: for each character, recursively choose to exclude it or include it in the current subsequence.

Time: O(2^n) output strings. Recursion stack: O(n).
