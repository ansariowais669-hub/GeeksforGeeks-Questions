# Nearly Sorted

**Difficulty:** Medium  
**Accuracy:** 75.25%  
**Submissions:** 101K+  
**Points:** 4  
**Average Time:** 30m

## Problem Statement

Given an array `arr[]`, where each element is at most `k` positions away from its correct position in the sorted order, your task is to restore the sorted order of `arr[]` by rearranging the elements in place.

## Examples

**Example 1:**

**Input:**
```text
arr[] = [2, 3, 1, 4], k = 2
```

**Output:**
```text
[1, 2, 3, 4]
```

**Explanation:**

All elements are at most k = 2 positions away from their correct positions.

- Element 1 moves from index 2 to 0.
- Element 2 moves from index 0 to 1.
- Element 3 moves from index 1 to 2.
- Element 4 stays at index 3.

**Example 2:**

**Input:**
```text
arr[] = [7, 9, 14], k = 1
```

**Output:**
```text
[7, 9, 14]
```

**Explanation:**

All elements are already stored in the sorted order.

## Constraints

- 1 ≤ arr.size(), arr[i] ≤ 10⁶
- 0 ≤ k < arr.size()
