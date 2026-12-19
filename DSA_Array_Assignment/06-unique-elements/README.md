# Print elements occurring exactly once

## Question
N then N integers; print values with frequency exactly one in original order.

## Sample input
```text
8
1 2 2 3 4 4 5 6
```

## Sample output
```text
1 3 5 6
```

## Approach
Count each value and print only those appearing once.

## Complexity
O(N^2) time, O(1) extra space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
