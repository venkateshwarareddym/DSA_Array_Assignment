# Submission: Maximum sum contiguous subarray

Language: C11
Source: `main.c`

Problem: N then N integers; print maximum non-empty contiguous subarray sum.

Algorithm: Kadane's algorithm chooses whether to extend the current subarray or start anew.

Complexity: O(N) time, O(1) space.

Sample input:
```text
9
-2 1 -3 4 -1 2 1 -5 4
```
Sample output:
```text
6
```
