# Submission: Sum of right (secondary) diagonal

Language: C11
Source: `main.c`

Problem: N (1..100), then N rows of N matrix integers.

Algorithm: Sum a[i][N-1-i], the top-right to bottom-left diagonal.

Complexity: O(N^2) input time, O(N^2) space.

Sample input:
```text
3
1 2 3
4 5 6
7 8 9
```
Sample output:
```text
15
```
