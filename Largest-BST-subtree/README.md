# Largest BST Subtree

**Difficulty:** Hard  
**Accuracy:** 29.73%  
**Submissions:** 220K+  
**Points:** 8  
**Average Time:** 40m

## Problem Statement

Given the **root** of a binary tree, find the size of the largest subtree that is also a Binary Search Tree (BST).

A subtree is considered a BST if, for every node in the subtree:

- All nodes in its left subtree have values less than the node's value.
- All nodes in its right subtree have values greater than the node's value.
- The subtree contains no duplicate values.

Return the number of nodes in the largest BST subtree.

**Note:** The size of a subtree is the total number of nodes it contains.

## Examples

**Example 1:**

**Input:**
```text
root = [5, 2, 4, 1, 3]
```

**Output:**
```text
3
```

**Explanation:**

The following sub-tree is a BST of size 3.

**Example 2:**

**Input:**
```text
root = [6, 7, 3, N, 2, 2, 4]
```

**Output:**
```text
3
```

**Explanation:**

The following sub-tree is a BST of size 3.

## Constraints

- 1 ≤ size of binary tree ≤ 10⁵
- 1 ≤ Node.data ≤ 10⁵
