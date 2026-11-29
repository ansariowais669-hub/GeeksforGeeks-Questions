# Array Search

## Problem Statement

Given an array `arr[]` of `n` integers and an integer `x`, find whether the element `x` is present in the array.

Return the **index of the first occurrence** of `x` in the array. If the element does not exist, return `-1`.

### Examples

**Example 1:**

**Input:**
```text
arr[] = [1, 2, 3, 4], x = 3
```

**Output:**
```text
2
```

**Explanation:**

For the array `[1, 2, 3, 4]`, the element to be searched is `3`. Since `3` is present at index `2`, the output is `2`.

**Example 2:**

**Input:**
```text
arr[] = [10, 8, 30, 4, 5], x = 5
```

**Output:**
```text
4
```

**Explanation:**

For the array `[10, 8, 30, 4, 5]`, the element to be searched is `5`. Since it is present at index `4`, the output is `4`.

**Example 3:**

**Input:**
```text
arr[] = [10, 8, 30], x = 6
```

**Output:**
```text
-1
```

**Explanation:**

The element `6` is not present in the given array. Therefore, we return `-1`.

### Constraints

- `1 ≤ arr.size() ≤ 10^6`
- `0 ≤ arr[i] ≤ 10^6`
- `0 ≤ x ≤ 10^5`
