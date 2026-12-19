# LeetCode 2295 - Replace Elements in an Array
## Problem
Apply each replacement operation `[old, new]` to `nums`, replacing the unique value `old` with `new`, and return the resulting array.

## Approach
Create a map from each array value to its index. For every operation, look up the old value's index, update `nums` at that position, and associate the new value with the same index.

## Complexity
Time Complexity: O(n + m), where `n` is the array length and `m` is the number of operations.
Space Complexity: O(n)

## Topics
- Array
- Hash Table

## LeetCode
[Problem 2295 - Replace Elements in an Array](https://leetcode.com/problems/replace-elements-in-an-array/)
