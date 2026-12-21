# K-th Smallest in BST

**Solved**

**Difficulty:** Medium  
**Accuracy:** 43.53%  
**Submissions:** 167K+  
**Points:** 4  
**Average Time:** 40m

## Problem Statement

Given the **root** of a BST and an integer **k**, find the **kth** smallest element in the BST. If there is no kth smallest element present then return **-1**.

## Examples

**Example 1:**

**Input:**
```text
root = [20, 8, 22, 4, 12, N, N, N, N, 10, 14], k = 3
```

**Output:**
```text
10
```

**Explanation:** 10 is the 3rd smallest element in the BST.

**Example 2:**

**Input:**
```text
root = [2, 1, 3], k = 5
```

**Output:**
```text
-1
```

**Explanation:** There is no 5th smallest element in the BST as the size of BST is 3.

## Constraints

- 1 ≤ size of binary tree, Node.data ≤ 10⁴
