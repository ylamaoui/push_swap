This project has been created as part of the 42 curriculum by ylamaoui.

## Description

Push-swap is an algorithmic project where you sort a stack of random integers using only two stacks (A and B) and eleven 
specific operations.
The goal is to find the most efficient sequence of instructions to sort stack A in ascending order while using stack B as 
auxiliary space.
The challenge lies in minimizing the number of operations required, making it an exercise in algorithm optimization and 
complexity analysis.
Push-swap sorts data on stack A using stack B and 11 operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`,`rrr`.
Our objective is to find the shortest sequence of operations to sort stack A in ascending order.
The checker program is a custom validation tool that verifies the sorting logic of the push-swap program.
It receives the initial stack of integers as arguments and reads a list of instructions from the standard input.
After executing these operations, it checks if stack A is perfectly sorted in ascending order and if stack B is empty.
It outputs OK if the stack is sorted, KO if it is not, or Error if an invalid instruction or input is encountered.
## Instructions

### Compilation
The project includes a Makefile that handles the compilation of both the mandatory and bonus programs using 
the -Wall -Wextra -Werror flags.

	+make: Compiles the push-swap program.

	+make bonus: Compiles the checker program.

	+make clean: Removes all object files (.o).

	+make fclean: Removes object files and both executable programs.

	+make re: Performs a full recompilation of the project.
### Usage && EXECUTION
The programs take a list of integers as arguments. The numbers can be passed as separate arguments or as a single quoted 
string,like in the exemple below:
	./push_swap 3 2 5 1 4
	./push_swap "3 2 5 1 4"
The checker program is used to validate the output of push-swap. It reads the instructions from stdin and confirms if the 
resulting stack is sorted,it can be used like this:
	ARG="3 2 5 1 4"; ./push_swap $ARG | ./checker $ARG
	./checker 3 2 1
	sa
	ra

## Algorithm

My implementation uses an algorithm, commonly known as the Turk Algorithm.
Instead of sorting as we push to B, we analyze every possible move and choose the "cheapest" one.
Here are the mandatory steps to follow in order to implement this intresting algo:
1. Push elements to B, leaving 3 in A
2. Sort the 3 elements in A
3. Calculate cost for each element in B to reach its target in A
4. Move the cheapest element
5. Repeat until B is empty
6. Final rotation to position smallest at top

## Resources

- [Turk Algorithm](https://pure-forest.medium.com/push-swap-turk-algorithm-explained-in-6-steps-4c6650a458c0)
- [Sorting Algorithms](https://en.wikipedia.org/wiki/Sorting_algorithm)

### AI Usage

AI was used for:
- Understanding Turk Algorithm concepts and foundation.
- Correcting orthography, grammar, and syntax within the README documentation.
- Understanding project structure and Makefile rules.
