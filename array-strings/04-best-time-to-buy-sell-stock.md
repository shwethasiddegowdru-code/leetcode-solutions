# Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach

- Store the lowest price in `minPrice`.
- Check each day's price.
- Calculate the profit by subtracting the minimum price.
- Update `maxProfit` if the new profit is higher.
- Return the maximum profit.

### Complexity

- Time: O(n)
- Space: O(1)

### Test Cases

**Test Case 1:**
- Input: prices = [7, 1, 5, 3, 6, 4]
- Output: 5

**Test Case 2:**
- Input: prices = [7, 6, 4, 3, 1]
- Output: 0

### Notes

We must buy before selling. If no profit is possible, return 0.