# Binary Search

## Approach
- Find the middle element of the array.
- If it matches the target, return its index.
- If the target is greater, search the right half.
- Otherwise, search the left half.
- If not found, return -1.

## Time Complexity
O(log n)

## Space Complexity
O(1)

## Test Cases
1. nums = [-1,0,3,5,9,12], target = 9 → Output: 4
2. nums = [-1,0,3,5,9,12], target = 2 → Output: -1

## Notes
Binary Search works on a sorted array.