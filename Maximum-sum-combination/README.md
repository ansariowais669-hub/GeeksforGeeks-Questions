# Maximum Sum Combination

**Difficulty:** Medium  
**Accuracy:** 49.69%  
**Submissions:** 132K+  
**Points:** 4  
**Average Time:** 30m

## Problem Statement

You are given two integer arrays `a[]` and `b[]` of equal size. A sum combination is formed by adding one element from `a[]` and one element from `b[]`, using each index pair `(i, j)` at most once.

Return the top `k` maximum sum combinations, sorted in non-increasing order.

## Examples

**Example 1:**

**Input:**
```text
a[] = [3, 2], b[] = [1, 4], k = 2
```

**Output:**
```text
[7, 6]
```

**Explanation:**

Possible sums:
- 3 + 1 = 4
- 3 + 4 = 7
- 2 + 1 = 3
- 2 + 4 = 6

The top 2 maximum sums are 7 and 6.

**Example 2:**

**Input:**
```text
a[] = [1, 4, 2, 3], b[] = [2, 5, 1, 6], k = 3
```

**Output:**
```text
[10, 9, 9]
```

**Explanation:**

The top 3 maximum possible sums are:
- 4 + 6 = 10
- 3 + 6 = 9
- 4 + 5 = 9

## Constraints

```text
1 ≤ a.size(), b.size(), k ≤ 10^5
1 ≤ a[i], b[i] ≤ 10^4
b.size() = a.size()
```
