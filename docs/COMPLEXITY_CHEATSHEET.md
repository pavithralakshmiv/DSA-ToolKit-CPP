# Complexity Cheat Sheet

| Algorithm / operation | Typical time | 
|---|---:|
| Array access by index | O(1) |
| Linear search | O(n) |
| Binary search | O(log n) |
| Bubble / Selection / Insertion sort | O(n²) |
| Merge sort | O(n log n) |
| Quick sort | Average O(n log n), worst O(n²) |
| Prefix sum build / range sum | O(n) / O(1) |
| Hash map lookup | Average O(1), worst O(n) |
| Linked-list search | O(n) |
| Stack push / pop | O(1) |
| Queue push / pop | O(1) |
| Heap insert / remove top | O(log n) |
| Heap top | O(1) |
| Tree traversal | O(n) |
| Balanced BST search | O(log n) average |
| Trie lookup | O(L), L = word length |
| BFS / DFS | O(V + E) |
| Dijkstra with priority queue | O((V + E) log V) |
| Bellman-Ford | O(VE) |
| Floyd-Warshall | O(V³) |
| Kruskal / Prim (typical) | O(E log E) |
| 0/1 Knapsack DP | O(n × capacity) |
| LIS using binary-search method | O(n log n) |
| Fenwick tree update / query | O(log n) |
| Segment tree update / query | O(log n) |

`n` = number of items, `V` = vertices, `E` = edges, `L` = string length.

These are standard reference complexities; details can vary by implementation and assumptions.
