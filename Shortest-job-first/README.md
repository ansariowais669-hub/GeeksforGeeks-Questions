# Shortest Job First (SJF)

**Difficulty:** Medium

## Problem Statement

The shortest job first (SJF), also known as shortest job next, is a scheduling policy that selects the waiting process with the smallest execution time to execute next.

Given an array of integers `bt[]` of size `n`, where `bt[]` denotes the burst time of each process, calculate the average waiting time of all the processes and return the nearest integer which is smaller than or equal to the result.

**Note:** Consider all processes are available at time 0.

## Examples

**Example 1:**

- **Input:** `bt[] = [4, 3, 7, 1, 2]`
- **Output:** `4`
- **Explanation:** After sorting burst times by the shortest job policy, the calculated average waiting time is 4.

**Example 2:**

- **Input:** `bt[] = [1, 2, 3, 4]`
- **Output:** `2`
- **Explanation:** After sorting burst times by the shortest job policy, the calculated average waiting time is 2.

## Constraints

- \(1 \leq n \leq 10^5\)
- \(1 \leq \text{bt[i]} \leq 10^5\)
