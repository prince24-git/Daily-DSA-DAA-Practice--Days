# Problem 4 — Tower of Hanoi

Print the moves needed to transfer n disks from a source peg to a destination peg using one helper peg. Only one disk may move at a time, and a larger disk may never sit on a smaller one.

Example for n = 2: move disk 1 from A to B, disk 2 from A to C, disk 1 from B to C.

Idea: move n-1 disks to the helper peg, move the largest disk to the destination, then move n-1 disks from helper to destination.

Moves and time: 2^n - 1. Recursion stack: O(n).
