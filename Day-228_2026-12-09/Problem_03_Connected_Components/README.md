# Problem 3 — Count Connected Components

Given an undirected graph, count its connected components. A component is a group of vertices connected by paths.

Sample graph: edges 0-1 and 1-2 form one component; edges 3-4 form another; vertex 5 is alone. Answer: 3.

Idea: scan all vertices. Each time an unvisited vertex is found, start DFS and increase the component count.

Complexity with the adjacency matrix used here: O(V^2) time and O(V) extra space.
