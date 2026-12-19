# Insert and delete at given positions

## Question
N, array, insertion value and 1-based insertion position, then 1-based deletion position.

## Sample input
```text
5
10 20 30 40 50
25 3
2
```

## Sample output
```text
10 25 30 40 50
```

## Approach
Shift right to insert and shift left to delete; positions are 1-based.

## Complexity
O(N) time, O(1) extra space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
