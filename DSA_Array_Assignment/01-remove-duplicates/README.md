# Remove duplicate elements

## Question
N then N integers; retain first occurrence of each value.

## Sample input
```text
8
1 2 1 3 2 4 4 5
```

## Sample output
```text
1 2 3 4 5
```

## Approach
Scan left to right and append only values not already in the result.

## Complexity
O(N^2) time, O(N) space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
