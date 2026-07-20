# Longest Valid Parentheses

## Approach

I used a stack to keep track of the indices of opening parentheses. The stack is initialized with `-1`, which acts as a base for calculating the length of valid substrings.

- If the current character is `'('`, its index is pushed onto the stack.
- If it is `')'`, an index is popped from the stack.
- If the stack becomes empty, the current index is pushed as the new starting point.
- Otherwise, the length of the current valid substring is calculated using the difference between the current index and the index at the top of the stack.

The maximum length found during the traversal is returned.

## Complexity

- **Time Complexity:** O(n)
- **Space Complexity:** O(n)
