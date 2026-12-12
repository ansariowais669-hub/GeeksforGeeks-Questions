# Count Set Bits in 1 to n

**Difficulty:** Medium

## Problem Statement

Given a number `n`, return the total count of set bits for all numbers from `1` to `n` (both inclusive).

## Examples

**Example 1:**

**Input:**
```text
n = 4
```

**Output:**
```text
5
```

**Explanation:**

For numbers from 1 to 4:

- 1 → `001` → 1 set bit
- 2 → `010` → 1 set bit
- 3 → `011` → 2 set bits
- 4 → `100` → 1 set bit

Total set bits = 1 + 1 + 2 + 1 = 5.

**Example 2:**

**Input:**
```text
n = 17
```

**Output:**
```text
35
```

**Explanation:**

The total number of set bits in the binary representations of all numbers from 1 to 17 is 35.

## Constraints

- 1 ≤ n ≤ 10⁸
