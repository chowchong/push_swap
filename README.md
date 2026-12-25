*This project has been created as part of the 42 curriculum by kgan, edtan.*

## Description
push_swap sorts a list of unique integers using two stacks (a and b) and a
limited set of operations, printing as few operations as possible.

## Instructions
```bash
make
./push_swap [--simple|--medium|--complex|--adaptive] [--bench] 3 2 1
```

## Algorithms
Numbers are first replaced by their ranks (0 to n-1).

### Simple - O(n^2)
Selection sort adapted for two stacks. Starting from rank 0, it locates the smallest remaining value in stack a, rotates it to the top via the shorter direction (ra or rra), and pushes it to stack b (pb). Once stack a is sorted, all elements are pushed back from b to a (pa).

There are at most n extractions, and each needs at most n/2 rotations, so the total is O(n^2) operations.

### Medium - O(n√n)
Sliding-window (range-based) sort. Using an integer square root approximation (root) of the stack size, a window width is calculated as root * 14 / 10 + 1. Elements in stack a whose rank is lower than pushed + width are pushed to stack b (pb); if the element is also smaller than pushed, b is rotated (rb) to keep smaller ranks near the bottom and larger ones near the top. After stack a is empty, values are moved back to a in descending rank order (b.size - 1 down to 0) via the shortest rotation path.

The window always holds at least width elements still in a, so there are at most n/width full rotations of a, each costing up to n operations: O(n√n). When moving back, the next largest rank is within O(√n) rotations of the top or bottom of b, so n elements also cost O(n√n).

### Complex - O(n log n)
Binary radix sort (LSD). Starting from the least significant bit (bit = 0), it checks each element's bit value at the top of stack a: elements with bit 1 are rotated to the bottom (ra), while elements with bit 0 are pushed to stack b (pb). After scanning the full size of a, all elements in b are pushed back to a (pa), and the process repeats for the next bit until stack a is sorted.

Ranks go from 0 to n-1, so there are about log2(n) passes. Each pass uses at most 2n operations, giving O(n log n).

### Adaptive
| Disorder      | Algorithm |
|---------------|-----------|
| < 0.2         | Simple    |
| 0.2 to < 0.5  | Medium    |
| >= 0.5        | Complex   |

Disorder = inverted pairs / total pairs, measured before any move.

**Threshold rationale:** The thresholds 0.2 and 0.5 are the ones required by the
subject. Nearly sorted input lets minimum extraction stop early, medium disorder
uses the sliding window, and high disorder uses radix sort to guarantee O(n log n).

**Space:** All strategies use O(n) space: one array of size proportional to n for
each stack, plus a temporary array during parsing.

## Contributions
- kgan: Implemented `sort_simple`, plus code review, testing, debugging, and edge-case verification.
- edtan: Implemented input parsing, option handling (`--simple`, `--medium`, `--complex`, `--adaptive`, `--bench`), array-based stack operations, disorder calculation, benchmark output, `sort_medium`, and `sort_complex`.

## Resources
- https://en.wikipedia.org/wiki/Big_O_notation
- https://en.wikipedia.org/wiki/Selection_sort
- https://en.wikipedia.org/wiki/Bucket_sort
- https://en.wikipedia.org/wiki/Radix_sort
- https://medium.com/@msouiyeh/not-your-typical-42network-push-swap-cc583f863a90

## AI usage
We used Claude to explain concepts (parsing, sliding window, radix
sort, bit operations, Big O), to review and debug our code and test it, as a
source of example code for parsing, the sorting algorithms and `--bench`。