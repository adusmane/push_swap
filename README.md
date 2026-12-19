# Push_swap

Push_swap is a C program that sorts a sequence of unique integers using two stacks and a restricted set of stack operations. It handles small inputs with dedicated sorting routines and sorts larger inputs by choosing cost-effective moves to transfer values between the stacks.

## Build

```sh
make
```

This creates the `push_swap` executable.

## Usage

Pass the integers as separate arguments or as one quoted, space-separated argument:

```sh
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"
```

The program prints the stack operations needed to place the values in ascending order, with the smallest value at the top.

Use `make clean` to remove object files, `make fclean` to remove all build outputs, or `make re` to rebuild from scratch.