# Left and right rotate array

## Question
N, array, then non-negative K; print left and right rotations.

## Sample input
```text
5
1 2 3 4 5
2
```

## Sample output
```text
Left: 3 4 5 1 2
Right: 4 5 1 2 3
```

## Approach
Use modular indexing for both rotation directions.

## Complexity
O(N) time, O(1) extra space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
