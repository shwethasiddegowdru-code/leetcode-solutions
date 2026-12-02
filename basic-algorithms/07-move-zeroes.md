# Move Zeroes

## Approach
- Use a position variable to track where the next non-zero number goes.
- Move all non-zero numbers to the beginning.
- Fill the remaining positions with zeroes.

## Time Complexity
O(n)

## Space Complexity
O(1)

## Test Cases
1. [0,1,0,3,12] → [1,3,12,0,0]
2. [0,0,1] → [1,0,0]

## Notes
The order of non-zero numbers remains the same.