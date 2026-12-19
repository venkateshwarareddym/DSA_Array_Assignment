# Submission: Maximum sum of K consecutive elements

Language: C11
Source: `main.c`

Problem: N K, then N non-negative integers; print max K-window sum, or -1 if N<K.

Algorithm: Build the first window sum, then slide by adding one value and removing one.

Complexity: O(N) time, O(N) storage.

Sample input:
```text
5 3
1 4 2 10 2
```
Sample output:
```text
16
```
