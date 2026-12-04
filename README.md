# Complete DSA Toolkit in C++

A structured, beginner-friendly C++17 learning repository covering the major Data Structures and Algorithms topics commonly used in coursework, coding interviews, competitive programming, and placement preparation.

**This is a learning reference, not a claim that every possible DSA problem is included.** Start with fundamentals and move to advanced topics in order.

## Topics covered

| Level | Topics |
|---|---|
| Beginner | Complexity, arrays, strings, basic maths, bit manipulation |
| Beginner–Intermediate | Searching, sorting, recursion, two pointers, sliding window, prefix sums |
| Intermediate | Linked lists, stacks, queues, hashing, trees, BST, heaps, greedy algorithms |
| Intermediate–Advanced | Backtracking, tries, graphs, shortest paths, topological sorting, DSU, MST |
| Advanced | Dynamic programming, Fenwick tree, segment tree, monotonic stack, range queries |

## Folder guide

- `00_complexity/` — Big-O examples and notes
- `01_arrays/` — array operations and prefix sums
- `02_strings/` — string algorithms and pattern matching
- `03_searching/` — linear, binary, and answer-space binary search
- `04_sorting/` — elementary and efficient sorting
- `05_recursion_backtracking/` — recursion, subsets, permutations, N-Queens
- `06_two_pointers_sliding_window/` — common array/string patterns
- `07_linked_lists/` — singly linked list operations and cycle detection
- `08_stacks_queues/` — stack, queue, deque, monotonic stack
- `09_hashing/` — frequency counting and hash maps
- `10_trees/` — traversals, height, level order
- `11_bst/` — binary search tree operations
- `12_heaps/` — priority queues and heap patterns
- `13_tries/` — prefix tree
- `14_graphs/` — BFS, DFS, cycle detection, topological sort, shortest paths, MST, DSU
- `15_greedy/` — interval scheduling and activity selection
- `16_dynamic_programming/` — memoization, tabulation, knapsack, LIS, grid DP
- `17_bit_manipulation/` — bit operations and common tricks
- `18_math_number_theory/` — GCD, sieve, prime checks
- `19_range_queries/` — Fenwick tree and segment tree
- `20_problem_patterns/` — classic interview patterns

## Requirements

- A C++ compiler supporting **C++17** (GCC / MinGW-w64 recommended).
- VS Code is optional.
- No external libraries are required; examples use the C++ standard library.

Check the compiler:

```bash
g++ --version
```

## Compile and run one file

Open a terminal in this repository folder. Example:

```powershell
g++ -std=c++17 03_searching/binary_search.cpp -o run
.\run.exe
```

For another file, replace the source path and output name. Each `.cpp` file is a standalone program with its own `main()`.

## Recommended learning order

1. Read `docs/LEARNING_ROADMAP.md`.
2. Learn arrays, strings, complexity, and basic maths.
3. Practise searching and sorting.
4. Learn recursion before trees and backtracking.
5. Learn linked lists, stacks, queues, hashing, and trees.
6. Learn graphs, greedy algorithms, and dynamic programming.
7. Finish with tries, range-query structures, and advanced patterns.

## How to study each file

1. Read the comments and understand the problem.
2. Trace the sample input by hand.
3. Compile and run the program.
4. Change the input and test edge cases.
5. Explain the algorithm in your own words.
6. Try implementing it again without looking.

## Complexity notes

See `docs/COMPLEXITY_CHEATSHEET.md`. Complexities are typical; actual performance can depend on input and implementation.

## Important

- Examples are intentionally small and readable.
- Some advanced algorithms are introductory implementations; they are not fully hardened competitive-programming libraries.
- Do not assume an algorithm works for every input just because the sample runs. Test empty inputs, duplicates, negative values, disconnected graphs, and boundary cases where relevant.
- Add your own solutions as you learn. Understanding matters more than the number of files.

## License

MIT. See `LICENSE`.
