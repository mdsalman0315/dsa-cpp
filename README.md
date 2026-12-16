# DSA in C++

My practice of Striver's A2Z DSA sheet, written in C++.

## Goal

Build strong problem-solving skills and be ready for product-based company interviews. Every problem is solved on my own first, then written down here with the approach and complexity.

## Progress

| #  | Topic                     | Folder                          | Solved | Status      |
|----|---------------------------|---------------------------------|--------|-------------|
| 1  | Arrays                    | `01-arrays`                     | All    | Done        |
| 2  | Hashing                   | `02-hashing`                    | All    | Done        |
| 3  | Binary Search             | `03-binary-search`              | All    | Done        |
| 4  | Strings (Basic, Medium)   | `04-strings-basic-medium`       | All    | Done        |
| 5  | Recursion                 | `05-recursion`                  | 1      | In progress |
| 6  | Linked List               | `06-linked-list`                | 0      | Not started |
| 7  | Bit Manipulation          | `07-bit-manipulation`           | 0      | Not started |
| 8  | Greedy Algorithms         | `08-greedy-algorithms`          | 0      | Not started |
| 9  | Sliding Window, 2 Pointer | `09-sliding-window-two-pointer` | 0      | Not started |
| 10 | Stack and Queue           | `10-stack-queue`                | 0      | Not started |
| 11 | Binary Trees              | `11-binary-trees`               | 0      | Not started |
| 12 | Binary Search Trees       | `12-binary-search-trees`        | 0      | Not started |
| 13 | Heaps                     | `13-heaps`                      | 0      | Not started |
| 14 | Graphs                    | `14-graphs`                     | 0      | Not started |
| 15 | Dynamic Programming       | `15-dynamic-programming`        | 0      | Not started |
| 16 | Tries                     | `16-tries`                      | 0      | Not started |
| 17 | Strings (Advanced)        | `17-strings-advanced`           | 0      | Not started |
| 18 | Maths                     | `18-maths`                      | 0      | Not started |

## Repository Structure

```
dsa-cpp/
├── 01-arrays/
├── 02-hashing/
├── 05-recursion/
│   └── 01-implementation/
│       └── myPow.cpp
├── ...
├── .gitignore
└── README.md
```

- One folder per topic, numbered in the same order as the A2Z sheet.
- Inside a topic, one subfolder per section of the sheet (for example `01-implementation`).
- One `.cpp` file per problem.

## Naming Rules

- Folders and files use lowercase letters, numbers, `-` and `_`. No spaces.
- Folders: `05-recursion`, `01-implementation`.
- Files: named after the problem, like `two_sum.cpp` or `myPow.cpp`.

## File Format

Every solution starts with a comment like this:

```cpp
// Problem: Pow(x, n)
// Link: <problem link>
// Approach: binary exponentiation
// TC: O(log n), SC: O(1)
```

Then the solution, and a small `main()` with a few test cases so the file can run on its own.

## How to Run a Solution

```bash
cd 05-recursion/01-implementation
g++ myPow.cpp -o myPow
./myPow
```

Compiled files (`.exe`, `.out`, `.o`) are ignored by `.gitignore`, so only source code is pushed.

## My Workflow

1. Read the problem and try on my own for 15-20 minutes.
2. Stuck? Take a hint first, then look at the solution.
3. Write the solution, add the comment at the top, test it.
4. Commit and push:

```bash
git add .
git commit -m "solve: <problem name>"
git push
```

## Revision

Problems I want to revisit later (wrong on first try, or tricky):

- (none yet)

## Resources

- [Striver's A2Z DSA Course](https://takeuforward.org)
- [LeetCode](https://leetcode.com)

## Rules

- Solve at least 2-3 problems every day.
- Try on my own first, then take a hint, then look at the solution.
- Update the progress table once a week.
