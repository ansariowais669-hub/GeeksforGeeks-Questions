# Sum 1 to n Divisors

**Solved**

**Difficulty:** Easy  
**Accuracy:** 43.37%  
**Submissions:** 228K+  
**Points:** 2

## Problem Statement

Given a positive integer **n**, the task is to find the value of **Σ F(i)** where **i** is from 1 to n and function **F(i)** is defined as the sum of all divisors of **i**.

## Examples

**Example 1:**

**Input:**
```text
n = 4
```

**Output:**
```text
15
```

**Explanation:**

F(1) = 1

F(2) = 1 + 2 = 3

F(3) = 1 + 3 = 4

F(4) = 1 + 2 + 4 = 7

F(1) + F(2) + F(3) + F(4) = 1 + 3 + 4 + 7 = 15

**Example 2:**

**Input:**
```text
n = 5
```

**Output:**
```text
21
```

**Explanation:**

F(1) = 1

F(2) = 1 + 2 = 3

F(3) = 1 + 3 = 4

F(4) = 1 + 2 + 4 = 7

F(5) = 1 + 5 = 6

F(1) + F(2) + F(3) + F(4) + F(5) = 1 + 3 + 4 + 7 + 6 = 21

**Example 3:**

**Input:**
```text
n = 1
```

**Output:**
```text
1
```

**Explanation:**

F(1) = 1

## Constraints

- 1 ≤ n ≤ 10⁵
