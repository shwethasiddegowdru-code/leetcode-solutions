# Valid Parentheses

## Approach
- Use a stack to store opening brackets.
- When a closing bracket appears, check the top of the stack.
- If brackets match, remove the opening bracket.
- If they do not match, return false.
- If the stack is empty at the end, return true.

## Time Complexity
O(n)

## Space Complexity
O(n)

## Test Cases
1. "()" → true
2. "([)]" → false

## Notes
A stack follows LIFO (Last In, First Out).