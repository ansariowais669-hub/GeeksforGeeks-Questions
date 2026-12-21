# Kth Largest in BST

**Solved**

**Difficulty:** Easy  
**Accuracy:** 49.31%  
**Submissions:** 189K+  
**Points:** 2

## Problem Statement

Given the **root** of a Binary Search Tree (BST) and an integer **k**, find the k-th largest element in the BST without modifying its structure.

## Examples

**Example 1:**

**Input:**
```text
root = [4, 2, 9], k = 2
```

**Output:**
```text
4
```

**Explanation:** The second largest element is 4.

**Example 2:**

**Input:**
```text
root = [10, 2, 11, 1, 5, N, N, N, N, 3, 6, N, 4], k = 7
```

**Output:**
```text
2
```

**Explanation:** The 7th largest element is 2.

**Example 3:**

**Input:**
```text
root = [4, 2, 9], k = 3
```

**Output:**
```text
2
```

**Explanation:** The 3rd largest element is 2.

## Constraints

- 1 ≤ size of binary tree ≤ 10⁵
- 0 ≤ Node.data ≤ 10⁵
- 1 ≤ k ≤ root.size()
