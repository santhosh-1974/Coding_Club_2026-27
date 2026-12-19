# LeetCode 2256 - Minimum Average Difference
## Problem
Given an integer array `nums`, find the index where the absolute difference between the average of the prefix and the average of the remaining suffix is minimized. Return the smallest such index.

## Approach
Build prefix sums so each split's left and right sums can be computed in constant time. Use integer division for each average, and treat the right average as 0 when the suffix is empty. Scan indices from left to right and update the answer only for a strictly smaller difference, preserving the earliest index on ties.

## Complexity
Time Complexity: O(n)
Space Complexity: O(n)

## Topics
- Array
- Prefix Sum

## LeetCode
[Problem 2256 - Minimum Average Difference](https://leetcode.com/problems/minimum-average-difference/)
