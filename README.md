*This project has been created as part of the 42 curriculum by ayafshar*

# Push Swap

## Description

Push Swap is a sorting algorithm project that challenges you to sort data on a stack with a limited set of instructions, using the lowest possible number of moves. The program manipulates two stacks (stack A and stack B) using a predefined set of operations to sort integers in ascending order.

The goal is to implement an efficient sorting algorithm that minimizes the number of operations required. This project implements:
- **Radix Sort** for larger datasets (6+ numbers)
- **Optimized algorithms** for small datasets (2-5 numbers)
- A custom **stack data structure** with specific operations (swap, push, rotate, reverse rotate)

The program must handle edge cases including duplicates, integer overflow, and invalid input, displaying "Error" when necessary.

## Instructions

### Compilation

To compile the project, run:
```bash
make all
```

This will compile the executable `push_swap` along with the required libft library.

### Execution

Run the program by passing a list of integers as arguments:
```bash
./push_swap 4 67 3 87 23
```

Or as a single quoted string:
```bash
./push_swap "4 67 3 87 23"
```

The program outputs the sequence of operations needed to sort the stack. Each operation is printed on a new line (e.g., `sa`, `pb`, `ra`, `rra`, etc.).

### Available Operations

- `sa`: swap the first 2 elements at the top of stack A
- `sb`: swap the first 2 elements at the top of stack B
- `ss`: sa and sb at the same time
- `pa`: push the top element from stack B to stack A
- `pb`: push the top element from stack A to stack B
- `ra`: rotate stack A (shift up all elements by 1)
- `rb`: rotate stack B (shift up all elements by 1)
- `rr`: ra and rb at the same time
- `rra`: reverse rotate stack A (shift down all elements by 1)
- `rrb`: reverse rotate stack B (shift down all elements by 1)
- `rrr`: rra and rrb at the same time

### Cleaning

To remove object files:
```bash
make clean
```

To remove object files and the executable:
```bash
make fclean
```

To recompile from scratch:
```bash
make re
```
### Testing
Memory leak test
```bash
valgrind --leak-check=full --show-leak-kinds=all ./push_swap $(seq -10000 10000 | shuf -n 500)
``` 
General test 
```bash
nums=$(seq -10000 10000|shuf -n  [count])
./push_swap $nums | ./checker_linux $nums
```


## Resources

### Documentation and References

- [Sorting Algorithms Visualized](https://visualgo.net/en/sorting)
- [Radix Sort Algorithm](https://en.wikipedia.org/wiki/Radix_sort)
- [Stack Data Structure](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- [Push Swap Tutorial by Ayoub](https://medium.com/@ayogun/push-swap-c1f5d2d41e97)

### AI Usage

AI was used to explain the sorting algorithms (particularly radix sort) and to provide guidance on basic usage and implementation strategies for the push_swap project.

