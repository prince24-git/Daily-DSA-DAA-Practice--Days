# Problem 3 — Rotting Oranges

Grid cells are 0 (empty), 1 (fresh), and 2 (rotten). Each minute rotten oranges infect fresh four-direction neighbors. Return elapsed minutes or -1 if any fresh orange remains.

Idea: multi-source BFS begins at every rotten orange.

Time and extra space: O(rows × columns).
