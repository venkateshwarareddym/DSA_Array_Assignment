# Frequency of each element

## Question
N then N integers; print each distinct value and count in first-appearance order.

## Sample input
```text
7
4 2 4 3 2 4 3
```

## Sample output
```text
4: 3
2: 2
3: 2
```

## Approach
Count later matches for each first unseen value.

## Complexity
O(N^2) time, O(N) space.

## Compile and run
```bash
gcc -std=c11 -Wall -Wextra -O2 main.c -o program
./program < input.txt
```
