# Job Sequencing Problem

**Difficulty:** Medium

## Problem Statement

Given two arrays: `deadline[]` and `profit[]`, which represent a set of jobs, where each job is associated with a deadline and a profit.

- Each job takes 1 unit of time to complete, and only one job can be scheduled at a time.
- Profit associated with a job is earned only if it is completed by its deadline.

Return the following two values:

1. Number of jobs selected for the maximum profit.
2. The total maximum profit by completing those jobs.

## Examples

**Example 1:**

- **Input:** `deadline[] = [4, 1, 1, 1]`, `profit[] = [20, 10, 40, 30]`
- **Output:** `[2, 60]`
- **Explanation:** Job 1 and Job 3 can be done with a maximum profit of 60 (20 + 40).

**Example 2:**

- **Input:** `deadline[] = [2, 1, 2, 1, 1]`, `profit[] = [100, 19, 27, 25, 15]`
- **Output:** `[2, 127]`
- **Explanation:** Job 1 and Job 3 can be done with a maximum profit of 127 (100 + 27).

**Example 3:**

- **Input:** `deadline[] = [3, 1, 2, 2]`, `profit[] = [50, 10, 20, 30]`
- **Output:** `[3, 100]`
- **Explanation:** Job 1, Job 3 and Job 4 can be completed with a maximum profit of 100 (50 + 20 + 30).

## Constraints

- \(\text{deadline.size()} \leq 10^5\)
- \(1 \leq \text{deadline[i]} \leq \text{deadline.size()}\)
- \(1 \leq \text{profit[i]} \leq 500\)
- \(\text{profit.size()} = \text{deadline.size()}\)
