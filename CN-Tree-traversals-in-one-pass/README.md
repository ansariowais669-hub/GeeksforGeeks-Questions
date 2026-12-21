# Tree Traversals in One Pass

## Question

You are given a Binary Tree consisting of `N` nodes, where each node contains an integer value.

Your task is to return the **Inorder, Preorder, and Postorder traversals** of the given binary tree in a single function.

The traversals must be returned in the following order:
1. Inorder
2. Preorder
3. Postorder

### Example 1

**Input:**
```text
1 2 3 -1 -1 -1 6 -1 -1
```

**Output:**
```text
2 1 3 6
1 2 3 6
2 6 3 1
```

**Explanation:**

The given binary tree has the following traversals:

- Inorder: `[2, 1, 3, 6]`
- Preorder: `[1, 2, 3, 6]`
- Postorder: `[2, 6, 3, 1]`

### Example 2

**Input:**
```text
1 2 4 5 3 -1 -1 -1 -1 -1 -1
```

**Output:**
```text
5 2 3 1 4
1 2 5 3 4
5 3 2 4 1
```

**Explanation:**

The given binary tree has the following traversals:

- Inorder: `[5, 2, 3, 1, 4]`
- Preorder: `[1, 2, 5, 3, 4]`
- Postorder: `[5, 3, 2, 4, 1]`

### Constraints

- \(1 \leq N \leq 10^5\)
- \(0 \leq data \leq 10^5\)

Where:
- `N` is the number of nodes in the binary tree.
- `data` represents the integer value stored in each node.

**Time Limit:** 1 second
