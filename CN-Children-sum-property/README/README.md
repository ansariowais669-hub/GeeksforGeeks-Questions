# Children Sum Property

**Difficulty:** Medium

Given a binary tree of nodes `N`, you need to modify the values of its nodes such that the tree satisfies the **Children Sum Property**.

A binary tree is said to follow the Children Sum Property if, for every node, its value is equal to the sum of the values of its children (left child and right child).

**Note:**

1. You can only increment the value of a node. In other words, the modified value must be greater than or equal to its original value.
2. You cannot change the structure of the original binary tree.
3. A binary tree is a tree in which each node has at most two children.
4. You can assume the value of a `NULL` node to be `0`. The tree can also be empty.

### Examples

**Example 1:**

**Input:**
```text
2 35 10 2 3 5 2 -1 -1 -1 -1 -1 -1 -1 -1
```

**Output:**
```text
Valid
```

**Explanation:**

The given tree can be modified to satisfy the Children Sum Property.

One possible valid modification is:
```text
45 35 10 32 3 8 2 -1 -1 -1 -1 -1
```

The root node is initially `2`, which is less than the sum of its children (`35 + 10 = 45`), so its value is increased to `45`.

The node with value `35` has children with values `2` and `3`. Since their sum is less than `35`, their values can be increased to `32` and `3`, respectively, so that their sum becomes `35`. The same process is applied to the other nodes.

**Example 2:**

**Input:**
```text
10 5 5 -1 -1 -1 -1
```

**Output:**
```text
Valid
```

**Explanation:**

The tree already satisfies the Children Sum Property.

### Constraints

```text
1 <= T <= 10^2
0 <= N <= 10^2
1 <= Node.Value <= 10^6
```

**Time Limit:** 1 sec
