# Two Sum — return indices

## Question
N, N integers, target; print zero-based indices of the unique pair.

## Sample input
```text
4
2 7 11 15
9
```

## Sample output
```text
0 1
```

## Approach
Test pairs with different indices until their sum equals target.

## Complexity
O(N^2) time, O(N) input storage.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
