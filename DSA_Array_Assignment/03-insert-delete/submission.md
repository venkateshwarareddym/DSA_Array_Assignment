# Submission: Insert and delete at given positions

Language: C11
Source: `main.c`

Problem: N, array, insertion value and 1-based insertion position, then 1-based deletion position.

Algorithm: Shift right to insert and shift left to delete; positions are 1-based.

Complexity: O(N) time, O(1) extra space.

Sample input:
```text
5
10 20 30 40 50
25 3
2
```
Sample output:
```text
10 25 30 40 50
```
