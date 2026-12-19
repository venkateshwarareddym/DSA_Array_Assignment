# Reverse array in-place

## Question
N then N integers; reverse using two pointers.

## Sample input
```text
5
1 2 3 4 5
```

## Sample output
```text
5 4 3 2 1
```

## Approach
Swap elements at opposite ends, moving both pointers inward.

## Complexity
O(N) time, O(1) auxiliary space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
