# Maximum sum contiguous subarray

## Question
N then N integers; print maximum non-empty contiguous subarray sum.

## Sample input
```text
9
-2 1 -3 4 -1 2 1 -5 4
```

## Sample output
```text
6
```

## Approach
Kadane's algorithm chooses whether to extend the current subarray or start anew.

## Complexity
O(N) time, O(1) space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
