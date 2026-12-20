# LeetCode 2779 - Maximum Beauty of an Array After Applying Operation
## Problem
Given an integer array `nums` and an integer `k`, each element can be increased or decreased by at most `k`. Return the maximum number of equal values that can be obtained after applying the operation to any elements.

## Approach
Sort the array and use a sliding window. A window can be made equal to one value exactly when its largest and smallest elements differ by at most `2 * k`. Expand the right end and move the left end forward until the condition holds, tracking the largest valid window.

## Complexity
Time Complexity: O(n log n), due to sorting.
Space Complexity: O(log n) for sorting.

## Topics
- Array
- Sorting
- Sliding Window

## LeetCode
[Problem 2779 - Maximum Beauty of an Array After Applying Operation](https://leetcode.com/problems/maximum-beauty-of-an-array-after-applying-operation/)
