# Submission: Majority element (Boyer–Moore)

Language: C11
Source: `main.c`

Problem: N then N integers; print value occurring more than N/2 times, else -1.

Algorithm: Boyer–Moore finds a candidate; a second pass verifies its frequency.

Complexity: O(N) time, O(N) storage.

Sample input:
```text
7
2 2 1 1 2 2 4
```
Sample output:
```text
2
```
