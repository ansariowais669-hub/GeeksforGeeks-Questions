# Rotate Array by One

**Difficulty:** Basic

## Problem Statement

Given an array `arr[]`, rotate the array by one position in the clockwise direction.

In a clockwise rotation, the last element of the array moves to the first position, while all the remaining elements are shifted one position to the right.

## Examples

**Example 1:**

**Input:**
```text
arr[] = [1, 2, 3, 4, 5]
```

**Output:**
```text
[5, 1, 2, 3, 4]
```

**Explanation:**

After rotating the array clockwise by one position, the last element `5` comes to the front, and all the remaining elements are shifted one position to the right.

**Example 2:**

**Input:**
```text
arr[] = [9, 8, 7, 6, 4, 2, 1, 3]
```

**Output:**
```text
[3, 9, 8, 7, 6, 4, 2, 1]
```

**Explanation:**

After rotating the array clockwise by one position, the last element `3` comes to the first position.

## Constraints

- \(1 \leq arr.size() \leq 10^5\)
- \(0 \leq arr[i] \leq 10^5\)
