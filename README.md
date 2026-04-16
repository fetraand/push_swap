*This project has been created as partof the 42 curriculum by hasandri, fetraand.*


# **push_swap**

# Description

## Objective

The goal of **Push_swap** is to sort a stack of integers using only two stacks
(**A** and **B**) and a limited set of operations, while minimizing the total
number of moves performed.

This project goes beyond simple sorting — it requires you to **think algorithmically**,
analyze the structure of your data, and choose the most efficient strategy depending
on the size and disorder of the input.

---

## Overview

**Push_swap** is a 42 School project realized in two groups, each exploring a
different algorithmic approach to optimize sorting performance.

We implemented four levels of algorithms:

- **Simple algorithm (O(n²))**:
  A straightforward approach based on minimum/maximum extraction, suitable for
  small datasets.

- **Medium algorithm (O(n√n))**:
  A chunk-based sorting strategy that divides the data into √n groups, offering
  a solid balance between simplicity and efficiency.

- **Complex algorithm (O(n log n))**:
  A Radix sort implementation, designed to handle large datasets with maximum
  performance.

- **Custom adaptive algorithm (learner's design)**:
  An adaptive strategy that dynamically selects different internal methods
  depending on the measured disorder of the input. Not constrained to any
  specific named algorithm, its internal techniques are entirely self-designed,
  while respecting the following complexity targets per regime:
  - **Low disorder** `(disorder < 0.2)` → O(n²)
  - **Medium disorder** `(0.2 ≤ disorder < 0.5)` → O(n√n)
  - **High disorder** `(disorder ≥ 0.5)` → O(n log n)


# Instructions

## Compilation

### Clone the repository :
```bash
git clone git@vogsphere.42antananarivo.mg:vogsphere/intra-uuid-6622343c-64f3-4170-94d1-760f05066067-7282857-fanilran push_swap

cd push_swap
```

### Required strategies

#### Flag
- `--simple`	: Forces the use of your O(n²) algorithm
  - Simple min/max extraction methods

- `--medium`	: Forces the use of your O(n√n) algorithm
  - Chunk-based sorting

- `--complex`	: Forces the use of your O(n log n) algorithm
  - Radix sort (LSD)

- `--adaptive` : Forces the use of your **adaptive** algorithm
  - Adaptive strategy based on measured disorder

#### Benchmark mode

- `--bench` : Displays detailed performance statistics after sorting

The benchmark output includes:

- **Disorder** — The computed disorder of the input *(percentage with two decimals)*
- **Strategy** — The name of the algorithm used and its theoretical complexity class
- **Total operations** — The total number of operations performed
- **Operation breakdown** — The count of each individual operation:

  |Operation| Description 					|
  |---------|-------------------------------|
  | `sa`	| swap a 						|
  | `sb`	| swap b 						|
  | `ss`	| sa and sb at the same time	|
  | `pa`	| push a						|
  | `pb`	| push b 						|
  | `ra`	| rotate a 						|
  | `rb`	| rotate b 						|
  | `rr`	| ra and rb at the same time	|
  | `rra`	| reverse rotate a 				|
  | `rrb`	| reverse rotate b 				|
  | `rrr`	| rra and rrb at the same time	|

### Available Make Commands

Compile the project using the Makefile

This will generate the `push_swap` executable and library libfprintf.a.

- Compiles the project
```bash
make
```

- Removes object files
```bash
make clean
```

- Removes object files and the executable
```bash
make fclean
```

- Recompiles the project from scratch
```bash
make re
```
### Execution
```bash
./push_swap [--simple | --medium | --complex | --adaptive | --bench] <list of integers>
```

or

```bash
./push_swap <list of integers> [--simple | --medium | --complex | --adaptive | --bench]
```

### Examples
- Compilation :
```bash
make
```

- Execution
```bash
 ./push_swap --simple --bench 1 3 2 4
```

- Output
```bash
pb
sa
pa
[bench] disorder: 16.67%
[bench] strategy: Simple / O(n²)
[bench] total_ops: 3
[bench] sa: 1   sb: 0   ss: 0   pa: 1   pb: 1
[bench] ra: 0   rb: 0   rr: 0   rra: 0  rrb: 0  rrr: 0
```
---

> When multiple strategy flags are provided, the **last one** takes precedence: `--simple`, `--medium`, `--complex`, `--adaptive`

- Execution:
```bash
./push_swap --simple --complex --medium --bench 4 67 3 87 23
```

- Output
```bash
pb
pb
pb
pb
pb
rb
pa
rb
pa
rb
pa
rb
pa
pa
[bench] disorder: 40.00%
[bench] strategy: Medium / O(n√n)
[bench] total_ops: 14
[bench] sa: 0   sb: 0   ss: 0   pa: 5   pb: 5
[bench] ra: 0   rb: 4   rr: 0   rra: 0  rrb: 0  rrr: 0
```
---
> If no strategy selector is given, `--adaptive` is used by default.
---

> The benchmark output is sent to **stderr** and will only appear when the `--bench` flag is explicitly provided
---
> For small inputs (n ≤ 10), the simple algorithm is used regardless of the degree of disorder, as it requires the fewest operations at this scale, which is precisely the aim


### Error handling

If the input is invalid, the programme displays ‘Error’ followed by a new line and terminates.

The following cases are considered invalid:

- Non-integer arguments *(e.g. letters, symbols)*
- Duplicate integers
- Integer range overflow *(value greater than INT_MAX or less than INT_MIN)*

### Example
- Input
```bash
./push_swap 1 3 two
./push_swap "   " "1 2 5"
./push_swap 3 1 3
./push_swap 5 1 2147483648
```
- Output
```bash
Error
```
---

# Resources

## References

- [Sorting Algorithms](https://www.geeksforgeeks.org/sorting-algorithms/)
- [Radix Sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Further explanation of push_swap](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)

## AI Usage

- Understanding sorting algorithms, complexity analysis, and disorder measurement strategies.
- Explanation of how bits work in C
- Structure and content of the README file

---

# Contribution
- *fanilran*:
  - Operation:
    - op_rotate
	- op_reverse_rotate
  - Algorithm:
    - algo_simple
	- algo_complex
	- algo_compute_disorder

- *hery-rak*:
  - Operation:
    - op_push
	- op_swap
  - Algorithm:
    - algo_adaptive
	- algo_medium
	- parsing
  - Makefile

- Everything we’ve done together:
  - algo_benchmark
  - main

---
# Algorithm Justification

## Why these four algorithms?

Each algorithm was chosen to cover a specific range of input sizes and disorder
levels, ensuring optimal performance across all scenarios.
- Simple algorithm — O(n²)
The simple min/max extraction approach was selected for its ease of implementation
and low operation count on small inputs. For n ≤ 10, the quadratic cost is
negligible, and the directness of always moving the minimum or maximum element
to its correct position ensures a predictable, easy-to-verify behavior.
Best suited for: small datasets (n ≤ 10)

	* Handling very small stacks

		The algorithm first checks if the stack has two or three elements:

		- If there are only two elements, it swaps them if necessary.
		- If the smallest element is at the top but the order is still wrong, it swaps and rotates to position elements correctly.
		- For three elements, it uses a simple set of moves to sort the stack directly.

		This ensures very small stacks are sorted quickly with minimal operations.

	* Positioning the smallest element

		For larger stacks (but still considered “simple”):

		- The algorithm finds the position of the smallest element in the stack.
		- If the smallest element is in the first half of the stack, it rotates the stack upward until the smallest element reaches the top.
		- If it is in the second half, it rotates downward until the smallest element is at the top.

		This approach minimizes the number of moves to bring the smallest element to the correct position.

	* Moving elements to a secondary stack

		After positioning the smallest element:

		- The algorithm pushes elements to a secondary stack one by one, starting with the smallest or next smallest elements.
		- It repeats this process until the main stack has only three or fewer elements, which are then sorted directly using the method described above.

	* Rebuilding the main stack

		Once the small stack is sorted and the remaining elements are in the secondary stack:

		- The elements from the secondary stack are pushed back to the main stack in order.
		- This ensures that the full stack is now completely sorted.

	* Additional details

		- The algorithm measures the disorder of the stack at the beginning to potentially use it for benchmarking.
		- After sorting, it optionally checks the benchmark performance.
		- Finally, it frees the memory used for the stack

	* Summary

		The simple sorting strategy is optimized for small or slightly disordered stacks:

		- Directly handles stacks of 2–3 elements with swaps and rotations.
		- Brings the smallest element to the top efficiently to reduce moves.
		- Uses a secondary stack to temporarily store elements for easier sorting.
		- Reassembles the main stack in the correct order.

		This method is fast for small stacks and avoids unnecessary complexity compared to medium or complex strategies.

- Medium algorithm — O(n√n)
The chunk-based sorting strategy divides the input into √n groups of roughly
equal size, pushing each chunk to stack B before reinserting them in sorted order.
This approach offers a significant improvement over O(n²) without the
complexity of a full O(n log n) implementation, making it an ideal middle ground
for medium-sized inputs.

	* Calculating the square root

		The program first has a function to calculate the integer square root of a number.

		- This is used to divide the stack into smaller “chunks” for sorting.
		- The square root helps determine the optimal chunk size, balancing efficiency and the number of operations.

	* Moving elements back to the main stack

		After processing, there’s a function that pushes elements from the secondary stack back to the main stack.

		- It looks for the largest element in the secondary stack.
		- If the largest element is near the top, it is pushed immediately.
		- If it’s closer to the bottom, the stack is rotated up or down to bring it to the top efficiently.
		- This ensures the elements are reinserted in the correct order with minimal moves.

	* The medium-level sorting algorithm

		The sorting strategy for a medium-sized or moderately mixed stack works like this:

		1. Divide the stack into chunks based on the square root of the stack size.
			- This allows handling small groups of elements at a time.
		2. Push elements from the main stack to the secondary stack if they fit within the current chunk.
			- If an element is within the current chunk range, it is pushed to the secondary stack.
			- Otherwise, the main stack is rotated so the next element can be checked.
		3. Repeat until all elements are moved to the secondary stack in chunk order.
		4. Move all elements back to the main stack using the strategy described earlier (bringing the largest element to the top efficiently).

		This method reduces the number of operations compared to simpler sorts, especially for moderately shuffled stacks.

	* Additional steps

		- Before sorting, the stack is indexed (similar to assigning ranks) to simplify comparisons.
		- The program also calculates the disorder of the stack, which can be used for benchmarking or performance evaluation.
		- After sorting, memory is freed and benchmarking results are optionally checked.

	* Summary

		This “medium” strategy is adaptive and efficient for moderately disordered stacks:

		- It splits the stack into chunks for easier handling.
		- It uses a secondary stack to temporarily store elements in the right order.
		- It carefully reinserts elements with minimal moves.
		- Overall, it achieves a complexity of roughly O(n√n), faster than a simple O(n²) sort but not as heavy as a full radix sort.

- Complex algorithm — O(n log n)
Radix sort was chosen for large inputs due to its linear scalability relative
to the number of bits. By sorting integers bit by bit from least significant to
most significant, it avoids costly comparisons and leverages the two-stack model
efficiently. It is the most performant algorithm for large and highly disordered
datasets.

	First, the program starts by copying all the values from the stack into an array.
	This array is then sorted using a simple algorithm (insertion sort). At this point,
	we just have a sorted version of the numbers, but the original stack hasn’t been modified yet.
	Next, it does something very important:
	it replaces each value in the stack with its position in the sorted array.

	For example, if your stack contains:

		50, 10, 30
	The sorted array will be:

		10, 30, 50
	So we substitute:
	```c
		50 → 2
		10 → 0
		30 → 1
	```
	The stack thus becomes a stack of clues:
		2, 0, 1
	This transformation greatly simplifies the sorting process, because we are now working with small, continuous numbers (from 0 to n-1).

	Next comes the core of the program: radix sort.
	The principle is to sort the numbers bit by bit, starting with the least significant bit (the rightmost bit in binary).

	For each bit:
	- We check this bit for each number in the stack
	- If the bit is 0 → we move the element to a second stack
	- If the bit is 1 → we keep the element in the main stack by rotating it

	Once you've gone through all the items:
	- We move everything we sent to the second stack back to the main stack.
	We repeat this process for each bit needed to represent the numbers.

	By the end of these successive steps, the numbers are sorted correctly.

	In summary, this code does the following:

		1. Copy the values from the stack.
		2. Sort these values into an array.
		3. Replace each value with its index in the sorted array.
		4. Perform a radix sort (bit by bit) using two stacks.
		5. Obtain a fully sorted stack.

	We use this method because:

		1. Very fast for this type of data structure.
		2. Well-suited to the constraints of stack operations (such as in push_swap).
		3. More efficient than traditional sorting algorithms that involve many comparisons.

- Custom adaptive algorithm
The adaptive algorithm was designed to dynamically select the most appropriate
strategy based on the measured disorder of the input, avoiding the cost of
applying a heavy algorithm to an already nearly-sorted stack.
Disorder levelThresholdStrategy usedComplexityLow< 0.2Simple (min/max)O(n²)Medium0.2 ≤ d < 0.5Chunk-basedO(n√n)High≥ 0.5Radix sortO(n log n)
Additionally, for any input where n ≤ 10, the simple algorithm is always
enforced regardless of disorder, as it consistently produces the fewest operations
at this scale.
This adaptive design reflects a core principle of algorithm engineering:
no single algorithm is optimal for all inputs — the best solution adapts
to the data it receives.

	* Size verification

		The conditional statement checks how many elements are in the main stack:

		- If the stack contains 10 elements or fewer, the program determines that a simple sort is sufficient.
		- He also notes that this simple sort has a time complexity of O(n²), meaning that the computation time increases rapidly with the number of elements.
		- He then directly calls the simple sort function and terminates the program.

	OBJ: For small stacks, there’s no need for complicated strategies; a simple sort is faster and easier.

	* Adaptive Strategy for Large Stacks

		The adaptive function determines which sorting algorithm to use for larger stacks, based on the stack's level of disorder:

			1. It calculates the entropy of the stack (a measure of how well-shuffled the elements are).
			2. Then, it divides this entropy by 100 to normalize it.

	* Sorting by disorder

		* If the stack is almost sorted (the disorder is between 0 and 0.2):

			We use a simple sort (O(n²)), since it will be fast on a stack that is already almost sorted.

		* If the stack is moderately disordered (disorder between 0.2 and 0.5):

			We use an intermediate sort, referred to here as “medium,” with an estimated complexity of O(n√n).

			This is a compromise between speed and efficiency for stacks that are not completely shuffled.

		* If the stack is highly disordered (disorder greater than 0.5):

			We use a complex sort, referred to here as “complex,” with a complexity of O(n log n).

			This is efficient for quickly sorting large, completely shuffled stacks.

		* Summary in simple terms

			The program automatically adapts to the situation:

				1. Small stack → simple sort
				2. Almost sorted stack → simple sort
				3. Moderately disordered stack → intermediate sort
				4. Highly disordered stack → complex sort (radix sort or other)

		This is a smart strategy that optimizes sorting time based on the size and disorder of the stack, rather than always using the same sorting algorithm.
