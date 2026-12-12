# Selection Sort

**Difficulty:** Easy

**Accuracy:** 64.33%

**Submissions:** 274K+

**Points:** 2

**Average Time:** 15m

## Problem Statement

Given an array **arr[]**, use selection sort to sort arr[] in increasing order.

## Examples

**Example 1:**

**Input:**
```text
arr[] = [4, 1, 3, 9, 7]
```

**Output:**
```text
[1, 3, 4, 7, 9]
```

**Explanation:**

Maintain sorted (in bold) and unsorted subarrays. Select 1. Array becomes **1** 4 3 9 7. Select 3. Array becomes **1 3** 4 9 7. Select 4. Array becomes **1 3 4** 9 7. Select 7. Array becomes **1 3 4 7** 9. Select 9. Array becomes **1 3 4 7 9**.

**Example 2:**

**Input:**
```text
arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
```

**Output:**
```text
[1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
```

**Example 3:**

**Input:**
```text
arr[] = [38, 31, 20, 14, 30]
```

**Output:**
```text
[14, 20, 30, 31, 38]
```

## Constraints

- 1 ≤ arr.size() ≤ 10³
- 1 ≤ arr[i] ≤ 10⁶
