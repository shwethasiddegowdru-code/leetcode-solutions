# Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach

We use two loops to check pairs of numbers in the array. If their sum equals the target, we return their indices.

### Complexity

- Time: O(n²)
- Space: O(1) auxiliary space.

### Test Cases

**Test Case 1:**
- Input: nums = [2, 7, 11, 15], target = 9
- Output: [0, 1]

**Test Case 2:**
- Input: nums = [3, 2, 4], target = 6
- Output: [1, 2]

### Notes

The answer contains the indices of the numbers, not the numbers themselves.