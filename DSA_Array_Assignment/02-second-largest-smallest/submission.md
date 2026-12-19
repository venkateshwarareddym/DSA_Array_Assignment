# Submission: Second largest and second smallest distinct values

Language: C11
Source: `main.c`

Problem: N then N integers; print second largest followed by second smallest distinct value.

Algorithm: Track two distinct minima and maxima in one scan.

Complexity: O(N) time, O(1) space.

Sample input:
```text
7
5 1 9 9 3 1 7
```
Sample output:
```text
7 3
```
