# Fractional Knapsack

**Difficulty:** Easy | **Accuracy:** 32.46% | **Submissions:** 429K+ | **Points:** 2 | **Average Time:** 20m

Given two arrays, `val[]` and `wt[]`, representing the values and weights of items, and an integer `capacity` representing the maximum weight a knapsack can hold.

Find the maximum total value that can be achieved by putting items in the knapsack. You are allowed to break items into fractions if necessary.

Return the result as a double, rounded to 6 decimal places.

### Examples

**Example 1:**
```text
Input: val[] = [60, 100, 120], wt[] = [10, 20, 30], capacity = 50
Output: 240.000000
Explanation: By taking items of weight 10 and 20 kg and 2/3 fraction of 30 kg. Hence total price will be 60+100+(2/3)(120) = 240
