# Second largest and second smallest distinct values

## Question
N then N integers; print second largest followed by second smallest distinct value.

## Sample input
```text
7
5 1 9 9 3 1 7
```

## Sample output
```text
7 3
```

## Approach
Track two distinct minima and maxima in one scan.

## Complexity
O(N) time, O(1) space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
