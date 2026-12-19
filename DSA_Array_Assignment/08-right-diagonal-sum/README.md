# Sum of right (secondary) diagonal

## Question
N (1..100), then N rows of N matrix integers.

## Sample input
```text
3
1 2 3
4 5 6
7 8 9
```

## Sample output
```text
15
```

## Approach
Sum a[i][N-1-i], the top-right to bottom-left diagonal.

## Complexity
O(N^2) input time, O(N^2) space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
