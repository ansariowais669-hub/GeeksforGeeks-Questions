# Count Inversions

**Difficulty:** Medium

## Problem Statement

Given an array of integers `arr[]`, find the **Inversion Count** of the array.

An inversion is a pair of elements `(i, j)` such that:

- `i < j`
- `arr[i] > arr[j]`

In other words, an inversion occurs when two elements are in the wrong order relative to their positions in the array.

## Examples

**Example 1:**

Input:
```text
arr[] = [2, 4, 1, 3, 5]
```

Output:
```text
3
```

Explanation: The sequence `2, 4, 1, 3, 5` has three inversions: `(2, 1)`, `(4, 1)`, and `(4, 3)`.

**Example 2:**

Input:
```text
arr[] = [2, 3, 4, 5, 6]
```

Output:
```text
0
```

Explanation: The array is already sorted, so there are no inversions.

**Example 3:**

Input:
```text
arr[] = [10, 10, 10]
```

Output:
```text
0
```

Explanation: All elements are equal, so there are no inversions.

## Constraints

```text
1 ≤ arr.size() ≤ 10^5
1 ≤ arr[i] ≤ 10^4
```
