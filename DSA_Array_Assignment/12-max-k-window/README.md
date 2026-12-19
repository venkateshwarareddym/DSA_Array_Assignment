# Maximum sum of K consecutive elements

## Question
N K, then N non-negative integers; print max K-window sum, or -1 if N<K.

## Sample input
```text
5 3
1 4 2 10 2
```

## Sample output
```text
16
```

## Approach
Build the first window sum, then slide by adding one value and removing one.

## Complexity
O(N) time, O(N) storage.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
