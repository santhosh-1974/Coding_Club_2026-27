# LeetCode 138 - Copy List with Random Pointer
## Problem
Return a deep copy of a linked list where every node has both a `next` pointer and a `random` pointer. The random pointer may point to any node in the list or to null.

## Approach
First traverse the original list, create a copy of every node, and record each original node's index in a map. Then traverse both lists together and use the map plus a vector of copied nodes to connect each copy's `random` pointer.

## Complexity
Time Complexity: O(n)
Space Complexity: O(n)

## Topics
- Hash Table
- Linked List

## LeetCode
[Problem 138 - Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/)
