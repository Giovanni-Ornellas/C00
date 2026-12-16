*This project has been created as part of the 42 curriculum by ganselmo.*

<picture><img src="assets/C00_new.jpeg" alt="C00 — Piscina 42 · Low-level C fundamentals" width="100%"></picture>

# C00

First module of the 42 C Piscine: small C functions that print characters, numbers and combinations using only `write`.

## Description

C00 is the entry point to C at 42. Each exercise asks for a single function, written to the 42 Norm, with `write` as the only allowed library function: no `printf`, no standard library helpers. The goal is to get comfortable with characters as numbers (ASCII), loops, nested loops for combinations, and recursion for printing integers.

| Exercise | Function | What it does |
|---|---|---|
| ex00 | `ft_putchar(char c)` | Prints one character |
| ex01 | `ft_print_alphabet(void)` | Prints `a` to `z` |
| ex02 | `ft_print_reverse_alphabet(void)` | Prints `z` to `a` |
| ex03 | `ft_print_numbers(void)` | Prints `0` to `9` |
| ex04 | `ft_is_negative(int n)` | Prints `N` if `n` is negative, `P` otherwise |
| ex05 | `ft_print_comb(void)` | Prints every combination of three different digits in ascending order: `012, 013, …, 789` (120 combinations) |
| ex06 | `ft_print_comb2(void)` | Prints every pair of two-digit numbers from `00` to `99` in ascending order: `00 01, 00 02, …, 98 99` (4,950 pairs) |
| ex07 | `ft_putnbr(int nb)` | Prints any `int`, including `-2147483648`, using recursion |

## Instructions

The exercises are functions, not programs: there is no `main` and no Makefile, as the subject requires. To try one, write a small `main` and compile it together with the exercise:

```c
// main.c
void	ft_putnbr(int nb);

int	main(void)
{
	ft_putnbr(-2147483648);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror ex07/ft_putnbr.c main.c -o putnbr
./putnbr
# -2147483648
```

The same pattern works for every exercise: declare the function, call it from `main`, and compile with its file. All exercises compile with `-Wall -Wextra -Werror` and pass `norminette`:

```bash
norminette ex0*/*.c
```

## Resources

- `man 2 write`: the only function allowed in this module.
- `man ascii`: the character table behind every exercise (`'a'` is 97, `'0'` is 48).
- [42 Norm (norminette)](https://github.com/42School/norminette): the style rules checked during evaluation.
- Brian W. Kernighan and Dennis M. Ritchie, *The C Programming Language*, 2nd ed.: chapters 1 to 4 (types, loops, functions, recursion).

### AI usage

AI was used only to clarify concepts while studying for this module. It did not write, complete or fix any exercise code: every function was written and debugged by hand. This README was drafted with AI assistance and reviewed by the author.
