# Quick Sort

**Difficulty:** Medium

## Problem Statement

Given an array `arr[]`, with starting index `low` and ending index `high`, complete the functions `partition()` and `quickSort()` so that the array becomes sorted in ascending order.

## Examples

**Example 1:**

- **Input:** `arr[] = [4, 1, 3, 9, 7]`
- **Output:** `[1, 3, 4, 7, 9]`
- **Explanation:** After sorting, all elements are arranged in ascending order.

**Example 2:**

- **Input:** `arr[] = [2, 1, 6, 10, 4, 1, 3, 9, 7]`
- **Output:** `[1, 1, 2, 3, 4, 6, 7, 9, 10]`
- **Explanation:** Duplicate elements (1) are retained in sorted order.

**Example 3:**

- **Input:** `arr[] = [5, 5, 5, 5]`
- **Output:** `[5, 5, 5, 5]`
- **Explanation:** All elements are identical, so the array remains unchanged.

## Constraints

- \(1 \leq \text{arr.size()} \leq 10^5\)
- \(1 \leq \text{arr[i]} \leq 10^5\)
