# Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

We use an array of 26 elements to count the letters.

- Increase the count for each letter in the first string.
- Decrease the count for each letter in the second string.
- If all counts are zero, return true. Otherwise, return false.

### Complexity

- Time: O(n)
- Space: O(1)

### Test Cases

**Test Case 1:**
- Input: s = "anagram", t = "nagaram"
- Output: true

**Test Case 2:**
- Input: s = "rat", t = "car"
- Output: false

### Notes

Anagrams contain the same letters with the same frequency.