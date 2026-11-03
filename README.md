*This activity has been created as part of the 42 curriculum by nfavier.*

# Libft 󰌱

## Description 󰈙

libft is a static C library, `libft.a`, rebuilt from scratch as the first project of the 42 common core. The goal is to understand how the standard libc functions actually work by reimplementing them, with the `ft_` prefix. It also adds a set of string, output and linked-list helper functions that every later C project in the cursus may link against.

All prototypes live in `libft.h`. The code follows the 42 Norminette and compiles with `-Wall -Wextra -Werror`.

## The library 󰘦

### Part 1 — Libc functions

Same prototypes and behavior as the originals described in their man pages, only renamed with the `ft_` prefix.

- **Character checks and conversion**: `ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint` test a character against a class, and `ft_toupper` `ft_tolower` convert its case.
- **Strings**: `ft_strlen` `ft_strchr` `ft_strrchr` `ft_strncmp` `ft_strnstr` measure, search and compare strings. `ft_strlcpy` `ft_strlcat` copy and concatenate with a size bound, always NUL-terminating when there's room, and return the length they tried to create, so truncation can be detected.
- **Memory**: `ft_memset` `ft_bzero` fill a block, `ft_memcpy` copies one, `ft_memmove` does the same but safely handles overlapping regions, and `ft_memchr` `ft_memcmp` search and compare raw bytes.
- **Conversion and allocation**: `ft_atoi` parses an integer from a string, `ft_calloc` allocates zero-initialized memory, and `ft_strdup` returns a heap copy of a string.

### Part 2 — Additional functions

Functions that aren't in the libc or exist there in another form. Every function that allocates returns `NULL` if the allocation fails.

- **Building new strings**: `ft_substr` extracts a substring, `ft_strjoin` joins two strings, `ft_strtrim` removes a set of characters from both ends, and `ft_itoa` converts an integer, `INT_MIN` included, to a string.
- **Splitting**: `ft_split` cuts a string on a delimiter into a `NULL`-terminated array of strings. If any allocation fails along the way, everything already allocated is freed before returning `NULL`.
- **Applying a function**: `ft_strmapi` builds a new string by applying a function to each character with its index, and `ft_striteri` does the same in place.
- **Output**: `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd` write a character, a string, a string followed by a newline, or an integer to a given file descriptor.

### Part 3 — Linked lists

A singly linked list built on the `t_list` type declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- **Creating and inserting**: `ft_lstnew` allocates a node, and `ft_lstadd_front` `ft_lstadd_back` insert one at either end.
- **Inspecting**: `ft_lstsize` counts the nodes and `ft_lstlast` returns the last one.
- **Freeing**: `ft_lstdelone` frees one node and its content through a `del` function, and `ft_lstclear` does it for the whole list, then sets the pointer to `NULL`.
- **Iterating and mapping**: `ft_lstiter` applies a function to every node's content. `ft_lstmap` builds a new list from the results, and if an allocation fails, it frees the partial list and returns `NULL`.

## Instructions 

Build:

```sh
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # rebuilds everything
```

Use it in a project:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -I.
```

## Resources 󰙨

- `man 3` pages for every reimplemented libc function
- The 42 Norminette
- [Tripouille/libftTester](https://github.com/Tripouille/libftTester), used to test every function (may cause prayers)

**AI usage 󱜙**: LLMs were not used to write any of the following: function logic, Makefile, header file; which were implemented by hand (or keystroke if we're pedantic). Claude Opus 5.5 was used for the first draft of this README (the rest is all me).
