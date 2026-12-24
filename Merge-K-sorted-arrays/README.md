# Merge K Sorted Arrays

**Difficulty:** Medium  
**Accuracy:** 67.25%  
**Submissions:** 140K+  
**Points:** 4  
**Average Time:** 45m

## Problem Statement

Given a 2D matrix `mat[][]`, where each row of the matrix is sorted in non-decreasing order, merge all the rows and return a single sorted array that contains all the elements of the matrix.

## Examples

**Example 1:**

**Input:**
```text
mat[][] = [[1, 3, 5, 7],
           [2, 4, 6, 8],
           [0, 9, 10, 11]]
```

**Output:**
```text
[0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11]
```

**Explanation:**

Merging all elements from the 3 sorted arrays and sorting them results in:

`[0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11]`.

**Example 2:**

**Input:**
```text
mat[][] = [[1, 2, 3, 4],
           [2, 2, 3, 4],
           [5, 5, 6, 6],
           [7, 8, 9, 9]]
```

**Output:**
```text
[1, 2, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 8, 9, 9]
```

**Explanation:**

Merging all elements from the 4 sorted arrays results in:

`[1, 2, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 8, 9, 9]`.

## Constraints

- 1 ≤ mat.size(), mat[i].size() ≤ 10⁵
- 0 ≤ mat[i][j] ≤ 10⁶
- 1 ≤ mat.size() × mat[i].size() ≤ 10⁵
