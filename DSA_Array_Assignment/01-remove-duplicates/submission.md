# Submission: Remove duplicate elements

Language: C11
Source: `main.c`

Problem: N then N integers; retain first occurrence of each value.

Algorithm: Scan left to right and append only values not already in the result.

Complexity: O(N^2) time, O(N) space.

Sample input:
```text
8
1 2 1 3 2 4 4 5
```
Sample output:
```text
1 2 3 4 5
```
