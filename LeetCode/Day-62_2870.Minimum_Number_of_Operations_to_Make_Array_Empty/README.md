# LeetCode 2870 - Minimum Number of Operations to Make Array Empty
## Problem
In one operation, remove either two or three equal elements from the array. Return the minimum number of operations needed to empty the array, or -1 if it cannot be emptied.

## Approach
Count the frequency of each value independently. A frequency of one cannot be removed. For all other frequencies, use as many groups of three as possible; when the remainder is one, replace one group of three and the remaining one with two groups of two.

## Complexity
Time Complexity: O(n)
Space Complexity: O(n)

## Topics
- Array
- Hash Table
- Greedy

## LeetCode
[Problem 2870 - Minimum Number of Operations to Make Array Empty](https://leetcode.com/problems/minimum-number-of-operations-to-make-array-empty/)
