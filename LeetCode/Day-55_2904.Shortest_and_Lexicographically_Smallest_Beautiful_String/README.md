# LeetCode 2904 - Shortest and Lexicographically Smallest Beautiful String
## Problem
Given a binary string `s` and a positive integer `k`, a substring is **beautiful** if it contains exactly `k` ones. Return the lexicographically smallest beautiful substring of the shortest possible length. If none exists, return an empty string.

## Example
Input:
s = "100011001", k = 3
Output:
"11001"
Explanation: Shortest beautiful substrings have length 5; "11001" is the lexicographically smallest.

Input:
s = "1011", k = 2
Output:
"11"

Input:
s = "000", k = 1
Output:
""

## Approach
Sliding window that maintains exactly `k` ones:

1. Expand the window by moving `r` right; count ones in `c` on the fly.
2. While the window contains exactly `k` ones, the window `[l..r]` is a candidate beautiful substring:
   - Compare it against the best answer so far with a helper that prefers the **shorter** string, breaking ties by lexicographic order — take the winner.
   - Shrink from the left (`l++`); decrement `c` if the dropped character is a `1`.
3. After the sweep, `ans` holds the shortest (then smallest) beautiful substring; it stays empty if none was ever found.

Since every beautiful substring is captured the moment its right end enters a k-one window, no candidate is missed.

## Complexity
Time Complexity: O(n²) worst case — each candidate substring is extracted and compared (n ≤ 100, so trivial).
Space Complexity: O(n) — substrings created for comparison.

## Topics
- String
- Sliding Window

## LeetCode
Problem 2904 - Shortest and Lexicographically Smallest Beautiful String
