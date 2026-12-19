# LeetCode 825 - Friends Of Appropriate Ages
## Problem
Given people's ages, count the directed friend requests that satisfy the age restrictions: a person cannot request someone whose age is at most half their own age plus 7, someone older than them, or someone over 100 when they are under 100.

## Approach
Sort the ages. For each person, use `upper_bound` to find the first age strictly greater than half their age plus 7; all eligible earlier people contribute requests. Count duplicate ages separately and add the directed requests between people of the same age when that age passes the lower-bound restriction.

## Complexity
Time Complexity: O(n log n)
Space Complexity: O(n)

## Topics
- Array
- Two Pointers
- Binary Search

## LeetCode
[Problem 825 - Friends Of Appropriate Ages](https://leetcode.com/problems/friends-of-appropriate-ages/)
