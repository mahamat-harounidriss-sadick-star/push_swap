*This activity has been created as part of the 42 curriculum by midriss, ecahours.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, `a` and `b`, and a limited set of operations. The program prints the sequence of operations that sorts stack `a` in ascending order (smallest on top). The goal is to use as few operations as possible and to compare algorithms of different complexity classes.

| Operation | Effect |
|---|---|
| `sa`, `sb`, `ss` | Swap the two top elements of `a`, `b`, or both |
| `pa`, `pb` | Push the top element of one stack onto `a` or `b` |
| `ra`, `rb`, `rr` | Rotate up: the first element becomes the last |
| `rra`, `rrb`, `rrr` | Reverse rotate: the last element becomes the first |

## Instructions

### Compilation

| Command | Description |
|---|---|
| `make` | Builds the `push_swap` program |
| `make clean` | Removes the object files |
| `make fclean` | Removes the object files and the program |
| `make re` | Rebuilds everything |

### Usage

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers>
```

The first number is the top of stack `a`. Without a selector, `--adaptive` is used.

```bash
./push_swap 2 1 3 6 5 8
./push_swap --simple 5 4 3 2 1
./push_swap --bench --medium 4 67 3 87 23
```

Invalid arguments (not an integer, outside the `int` range, duplicate) print `Error` on the standard error.

### Testing

With bash:

```bash
ARG=$(shuf -i 0-9999 -n 500)
./push_swap $ARG | ./checker/fedora_linux $ARG
./push_swap $ARG | wc -l
```

With zsh, use an array: `ARG=($(shuf -i 0-9999 -n 500))`.

### Benchmark mode

`--bench` prints statistics on the standard error; the operations stay on the standard output.

```text
[bench] disorder: 50.58%
[bench] strategy: Adaptive / O(n log n)
[bench] total_ops: 6784
[bench] sa: 0 sb: 0 ss: 0 pa: 2284 pb: 2284
[bench] ra: 2216 rb: 0 rr: 0 rra: 0 rrb: 0 rrr: 0
```

## Algorithms

Complexities are counted in **Push_swap operations**. The stacks are linked lists holding `n` nodes in total, so memory use is O(n).

### Disorder

The disorder is the share of pairs in the wrong order, from 0 (sorted) to 1 (reversed). It is computed before any move. A sorted list produces no operation.

### Ranks

Before the medium, complex and adaptive strategies, each value receives a rank from `0` to `n - 1`. Negative numbers then need no special case.

### Simple: minimum extraction, O(n²)

1. Bring the smallest value of `a` to the top, with `ra` or `rra`, whichever is shorter.
2. Push it to `b` with `pb`.
3. Repeat until one element is left, then push everything back with `pa`.

There are `n - 1` extractions, each costing at most about `n / 2` rotations: **O(n²)**.

### Medium: chunk sort, O(n√n)

The chunk size is `sqrt(n) * 3 / 2`.

1. For each range of ranks, go through `a` once: `pb` if the rank is in the range, `ra` otherwise.
2. Bring the largest rank of `b` to the top with `rb` or `rrb`, then `pa`, until `b` is empty.

There are about `sqrt(n)` passes of at most `n` operations. On the way back, the next maximum is always in the most recent chunk, close to one end of `b`, so each element costs O(√n). Total: **O(n√n)**.

### Complex: binary radix sort (LSD), O(n log n)

For each bit of the ranks, from the lowest:

1. Go through `a`: `ra` if the bit is 1, `pb` if it is 0.
2. Push everything back with `pa`.

There are `ceil(log2 n)` passes of at most `2n` operations: **O(n log n)**.

### Adaptive

| Case | Method | Operations |
|---|---|---|
| 2 or 3 elements | `sort_small` | constant |
| 4 or 5 elements | `sort_five` | constant |
| disorder < 0.2 | Simple | O(n²) |
| 0.2 ≤ disorder < 0.5 | Medium | O(n√n) |
| disorder ≥ 0.5 | Complex | O(n log n) |

**Why these thresholds:** they follow the regimes set by the subject. With low disorder, many values are already close to their place, so minimum extraction often needs few rotations. As disorder grows, that advantage disappears, and we switch to methods with a better upper bound. Small stacks have dedicated code because the general methods waste operations on them.

### Results

Highest number of operations seen over 30 random lists:

| Strategy | 100 numbers | 500 numbers |
|---|---|---|
| `--simple` | 1602 | 34018 |
| `--medium` | 808 | 7699 |
| `--complex` | 1084 | 6784 |
| `--adaptive` | 1084 | 7562 |

### Program flow

```mermaid
flowchart TD
    A["Read the arguments"] --> B{"Valid integers, no duplicate?"}
    B -- no --> E["Print Error and free memory"]
    B -- yes --> C["Compute the disorder"]
    C --> D{"Already sorted?"}
    D -- no --> F["Run the selected strategy"]
    D -- yes --> G{"--bench?"}
    F --> G
    G -- yes --> H["Print statistics on stderr"]
    G -- no --> I["Exit"]
    H --> I
```

## Resources

- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversions, the basis of the disorder metric](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))

### Use of AI

An AI assistant (Claude) was used for:

- reviewing and debugging code (compilation errors, uninitialised ranks, Norm errors);
- running tests (sorting, operation counts, memory checks);
- explaining concepts and Git commands;

## Contributions

| Learner | Work | Files |
|---|---|---|
| **midriss** | Stack operations, operation counting and printing, argument parsing and options, small sorts, medium and adaptive strategies, build | `swap.c`, `push.c`, `rotate.c`, `reverse_rotate.c`, `execute_op.c`, `print_op.c`, `check_stack.c`, `parse.c`, `option.c`, `sort_small.c`, `medium.c`, `medium_utils.c`, `adaptive.c`, `push_swap.h` |
| **ecahours** | Stack management, ranks, disorder, simple and complex strategies, benchmark mode | `stack.c`, `rank.c`, `disorder.c`, `simple.c`, `complex.c`, `bench.c`, `put_fd.c`  `main.c`, `push_swap.h`, `Makefile` |
