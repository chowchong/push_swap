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
TODO

### Medium - O(n√n)
TODO

### Complex - O(n log n)
TODO

### Adaptive
| Disorder      | Algorithm |
|---------------|-----------|
| < 0.2         | Simple    |
| 0.2 to < 0.5  | Medium    |
| >= 0.5        | Complex   |

Disorder = inverted pairs / total pairs, measured before any move.

## Contributions
- LOGIN1: TODO
- LOGIN2: TODO

## Resources
- https://en.wikipedia.org/wiki/Big_O_notation
- https://en.wikipedia.org/wiki/Radix_sort

**AI usage:** We used Claude to explain concepts (parsing, sliding window,
radix sort, bit operations), to review and debug our code, to test it, and
as a source of example code for several functions.