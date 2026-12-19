# LeetCode 445 - Add Two Numbers II
## Problem
Two non-empty linked lists represent non-negative integers in forward order, with one digit per node. Add the numbers and return their sum as a linked list in forward order.

## Approach
Reverse both input lists so addition can proceed from the least significant digit. Build a result list digit by digit while carrying any overflow, then reverse the result to restore forward order.

## Complexity
Time Complexity: O(max(n, m))
Space Complexity: O(max(n, m)) for the result list

## Topics
- Linked List
- Math

## LeetCode
[Problem 445 - Add Two Numbers II](https://leetcode.com/problems/add-two-numbers-ii/)
