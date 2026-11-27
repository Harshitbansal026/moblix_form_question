# Longest Valid Parentheses

Given a string containing only `(` and `)`, return the length of the longest valid (well-formed) parentheses substring.

## Brute force

- Take every substring.
- Walk through it with a counter, +1 on `(` and -1 on `)`.
- If the counter goes negative at any point, or does not end at zero, the substring is invalid.
- Keep the length of the longest valid one.

O(n³), or O(n²) if the counter check is folded into the inner loop. Too slow for n up to 30,000.

## Optimized approach

Use a stack of indices to keep track of where the current valid run started.

- Push `-1` before starting, as a boundary sitting just before the string.
- On `(`, push its index.
- On `)`, pop once.
  - If the stack becomes empty, this `)` has nothing to match, so push its own index as the new boundary.
  - Otherwise the top of the stack is the last unmatched index, so `i - st.top()` is the length of the valid run ending at `i`. Update the answer with it.

Single pass, each index pushed and popped at most once. O(n) time, O(n) space.
