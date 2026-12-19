# Submission: Frequency of each element

Language: C11
Source: `main.c`

Problem: N then N integers; print each distinct value and count in first-appearance order.

Algorithm: Count later matches for each first unseen value.

Complexity: O(N^2) time, O(N) space.

Sample input:
```text
7
4 2 4 3 2 4 3
```
Sample output:
```text
4: 3
2: 2
3: 2
```
