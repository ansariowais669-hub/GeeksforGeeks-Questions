### Top View of Binary Tree

**Difficulty:** Medium

Given a binary tree, your task is to return its top view. The top view of a binary tree is the set of nodes visible when the tree is viewed from the top.

- Return the nodes from the leftmost node to the rightmost node.
- If multiple nodes overlap at the same horizontal position, only the topmost (closest to the root) node is included in the view.

**Examples:**

**Input:**  
`root = [1, 2, 3]`

**Output:**  
`[2, 1, 3]`

**Explanation:** The Green colored nodes represent the top view of the given binary tree.

**Input:**  
`root = [10, 20, 30, 40, 60, 90, 100]`

**Output:**  
`[40, 20, 10, 30, 100]`

**Explanation:** The Green colored nodes represent the top view of the given binary tree.

**Constraints:**

- 1 ≤ size of binary tree, Node.data ≤ 10⁵
