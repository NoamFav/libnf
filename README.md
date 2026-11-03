*This project has been created as part of the 42 curriculum by nfavier.*

# Libft 󰌱

## Description 󰈙

libft is a static C library, `libft.a`, rebuilt from scratch as the first project of the 42 common core. The goal is to understand how the standard libc functions actually work by reimplementing them, with the `ft_` prefix. It also adds a set of string, output and linked-list helper functions that every later C project in the cursus may link against.

The library covers:

- **Libc reimplementations**: `ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint` `ft_strlen` `ft_memset` `ft_bzero` `ft_memcpy` `ft_memmove` `ft_strlcpy` `ft_strlcat` `ft_toupper` `ft_tolower` `ft_strchr` `ft_strrchr` `ft_strncmp` `ft_memchr` `ft_memcmp` `ft_strnstr` `ft_atoi` `ft_calloc` `ft_strdup`
- **Additional functions**: `ft_substr` `ft_strjoin` `ft_strtrim` `ft_split` `ft_itoa` `ft_strmapi` `ft_striteri` `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd`
- **Linked lists** (`t_list`): `ft_lstnew` `ft_lstadd_front` `ft_lstsize` `ft_lstlast` `ft_lstadd_back` `ft_lstdelone` `ft_lstclear` `ft_lstiter` `ft_lstmap`

All prototypes live in `libft.h`. The code follows the 42 Norminette and compiles with `-Wall -Wextra -Werror`.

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

**AI usage 󱜙 **: LLM models were not used to write any of the following: function logic, Makefile, header file; which were implemented by hand (or keystroke if you're feeling specific). Claude Opus 5.5 was used for the first draft this README (the rest is me :P).
