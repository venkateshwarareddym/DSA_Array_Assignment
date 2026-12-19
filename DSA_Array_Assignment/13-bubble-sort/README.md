# Sort array using bubble sort

## Question
N then N integers; print ascending order.

## Sample input
```text
6
5 -1 4 2 8 0
```

## Sample output
```text
-1 0 2 4 5 8
```

## Approach
Repeatedly swap adjacent out-of-order values; stop when a pass makes no swaps.

## Complexity
O(N^2) worst-case time, O(1) space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
