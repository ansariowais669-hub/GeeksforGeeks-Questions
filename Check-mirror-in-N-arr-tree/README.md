# Check Mirror in N-ary Tree

**Difficulty:** Medium

**Accuracy:** 52.21%

**Points:** 4

**Average Time:** 20m

## Problem Statement

Given two N-ary trees, check whether they are mirror images of each other.

Given `e` edges and two arrays `t1[]` and `t2[]` representing the edges of both trees. Each pair `(u, v)` in the arrays represents a directed edge from node `u` to node `v`.

**Note:** Both input trees are valid trees. Hence, if `v` is the number of nodes, then `e = v - 1`. The nodes are numbered from `1` to `e + 1` (or `v`).

## Examples

**Example 1:**

**Input:**
```text
e = 2
t1[] = [1, 2, 1, 3]
t2[] = [1, 3, 1, 2]
```

**Output:**
```text
true
```

**Explanation:**

The second tree is the mirror image of the first tree.

**Example 2:**

**Input:**
```text
e = 2
t1[] = [1, 2, 1, 3]
t2[] = [1, 2, 1, 3]
```

**Output:**
```text
false
```
