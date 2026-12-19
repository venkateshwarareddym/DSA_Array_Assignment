# Submission: Left and right rotate array

Language: C11
Source: `main.c`

Problem: N, array, then non-negative K; print left and right rotations.

Algorithm: Use modular indexing for both rotation directions.

Complexity: O(N) time, O(1) extra space.

Sample input:
```text
5
1 2 3 4 5
2
```
Sample output:
```text
Left: 3 4 5 1 2
Right: 4 5 1 2 3
```
