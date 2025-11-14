# Remove Nth Node From End of List (C Implementation)

This repository contains a minimal C implementation of the classic LeetCode linked list problem: removing the `n`-th node from the end of a singly linked list.

## Problem

Given the head of a singly linked list, delete the `n`-th node from the end of the list and return the updated head.

## Approach

- Compute the length of the list using `lenCal`.
- Use a dummy head node so removal logic also works when the real head is deleted.
- Walk to the node immediately before the removal target and relink its `next` pointer to skip the target node.

This solution runs in `O(L)` time with `O(1)` extra space, where `L` is the length of the list.

## Files

- `code.c`: Complete implementation including helper utilities and a `main` function to demonstrate the algorithm.
- `README.md`: This document.

## Build & Run

```bash
gcc code.c -o remove && ./remove
```

The sample `main` constructs the list `1 -> 2 -> 3 -> 4 -> 5`, removes the 2nd node from the end (`4`), and prints the list before and after removal.

## Next Steps

- Add input handling to read custom lists and `n`.
- Write unit tests covering edge cases (single node, removing head, `n` equals list length).

