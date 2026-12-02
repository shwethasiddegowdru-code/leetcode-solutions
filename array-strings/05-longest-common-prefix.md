# Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

- Compare the first word with all other words.
- Check each character one by one.
- Stop when characters do not match.
- Return the common starting letters.

### Complexity

- Time: O(n × m)
- Space: O(m)

Here, n = number of strings and m = length of the first string.

### Test Cases

**Test Case 1:**
- Input: ["flower", "flow", "flight"]
- Output: "fl"

**Test Case 2:**
- Input: ["dog", "racecar", "car"]
- Output: ""

### Notes

The longest common prefix is the starting part shared by all strings.