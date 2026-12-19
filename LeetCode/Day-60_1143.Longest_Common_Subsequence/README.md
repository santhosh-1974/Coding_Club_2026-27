# LeetCode 1143 - Longest Common Subsequence
## Problem
Given two strings, return the length of their longest subsequence that appears in both strings. A subsequence is formed by deleting zero or more characters without changing the order of the remaining characters.

## Approach
Use dynamic programming from the ends of the strings toward the beginning. When the current characters match, extend the common subsequence by one; otherwise, take the best result from skipping a character in either string. Keep only the previous row and the current row to reduce memory usage.

## Complexity
Time Complexity: O(n * m)
Space Complexity: O(m)

## Topics
- String
- Dynamic Programming

## LeetCode
[Problem 1143 - Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/)
