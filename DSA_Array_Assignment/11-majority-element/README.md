# Majority element (Boyer–Moore)

## Question
N then N integers; print value occurring more than N/2 times, else -1.

## Sample input
```text
7
2 2 1 1 2 2 4
```

## Sample output
```text
2
```

## Approach
Boyer–Moore finds a candidate; a second pass verifies its frequency.

## Complexity
O(N) time, O(N) storage.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
