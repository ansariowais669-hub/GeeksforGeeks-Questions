# Page Faults in LRU

**Difficulty:** Easy | **Accuracy:** 25.51% | **Submissions:** 70K+ | **Points:** 2

Given a sequence of pages in an array `pages[]` and memory capacity `c`, find the number of page faults using the **Least Recently Used (LRU)** page replacement algorithm.

A page fault occurs when a referenced page is not present in memory. When memory is full, the least recently used page is replaced by the new page.

### Examples

**Example 1:**
```text
Input: c = 4, pages[] = [5, 0, 1, 3, 2, 4, 1, 0, 5]
Output: 8
Explanation:
Page 5: not in memory, fault, memory = [5], faults = 1
Page 0: fault, memory = [5, 0], faults = 2
Page 1: fault, memory = [5, 0, 1], faults = 3
Page 3: fault, memory = [5, 0, 1, 3], faults = 4
Page 2: fault, replaces LRU page 5, memory = [0, 1, 3, 2], faults = 5
Page 4: fault, replaces LRU page 0, memory = [1, 3, 2, 4], faults = 6
Page 1: already in memory, memory = [3, 2, 4, 1], faults = 6
Page 0: fault, replaces LRU page 3, memory = [2, 4, 1, 0], faults = 7
Page 5: fault, replaces LRU page 2, memory = [4, 1, 0, 5], faults = 8
