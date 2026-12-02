# Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach

We use two pointers: one at the beginning and one at the end of the string.

We swap the characters and move both pointers towards the middle.

### Complexity

- Time: O(n)
- Space: O(1)

### Test Cases

**Test Case 1:**
- Input: "hello"
- Output: "olleh"

**Test Case 2:**
- Input: "Hannah"
- Output: "hannaH"

### Notes

The string is reversed by changing the original character array without using extra memory.