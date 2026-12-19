# LeetCode 624 - Maximum Distance in Arrays
## Problem
Given several sorted arrays, choose two integers from different arrays to maximize their absolute difference.

## Approach
Track the smallest first element and largest last element among arrays processed so far. For each new array, compare its minimum and maximum against those prior extremes before updating the extremes. This ensures the selected values come from different arrays.

## Complexity
Time Complexity: O(k), where `k` is the number of arrays.
Space Complexity: O(1)

## Topics
- Array
- Greedy

## LeetCode
[Problem 624 - Maximum Distance in Arrays](https://leetcode.com/problems/maximum-distance-in-arrays/)
