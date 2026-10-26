# Libft — checklist

## Ported (fix, don't trust)
- [x] `ft_isalpha` — single char, returns int, no loop
- [x] `ft_isdigit` — single char, returns int, no loop
- [x] `ft_isalnum` — check signature
- [x] `ft_isprint` — single char, returns int, no loop
- [x] `ft_strlen` — returns `size_t`
- [x] `ft_strncmp` — `size_t n`, compare as `unsigned char`
- [x] `ft_strdup` — `const char *`
- [x] `ft_atoi` — one sign max, skip isspace, `const char *`
- [x] `ft_strnstr` — add `len` cap, empty needle → return haystack
- [x] `ft_toupper` — `int c`, returns int
- [x] `ft_tolower` — `int c`, returns int
- [x] `ft_memcpy` — from Mew: rename, Norm, NULL/NULL behavior
- [x] `ft_memcmp` — from Mew: rename, Norm, `unsigned char`
- [x] `ft_strjoin` — two `const char *`, no size/sep
- [x] `ft_split` — `char c` not charset, free everything on malloc fail
- [x] `ft_putchar_fd` — add `fd`
- [x] `ft_putstr_fd` — add `fd`
- [x] `ft_putnbr_fd` — add `fd`, INT_MIN

## From scratch — Part 1
- [x] `ft_isascii`
- [x] `ft_memset`
- [x] `ft_bzero`
- [x] `ft_memmove` — overlap: copy backwards when `dst > src`
- [x] `ft_strlcpy` — returns `strlen(src)`
- [x] `ft_strlcat` — returns `size + strlen(src)` when `size <= strlen(dst)`
- [x] `ft_strchr` — `'\0'` is findable
- [x] `ft_strrchr` — `'\0'` is findable
- [x] `ft_memchr`
- [x] `ft_calloc` — overflow guard on `nmemb * size`

## From scratch — Part 2
- [ ] `ft_substr` — `start > strlen` → empty string, cap len
- [ ] `ft_strtrim`
- [ ] `ft_itoa` — INT_MIN
- [ ] `ft_strmapi`
- [ ] `ft_striteri`
- [ ] `ft_putendl_fd`

## Bonus (ported)
- [ ] `ft_lstnew` — `data` → `content`
- [ ] `ft_lstadd_front`
- [ ] `ft_lstadd_back` — empty list case
- [ ] `ft_lstsize`
- [ ] `ft_lstlast`
- [ ] `ft_lstclear` — takes `del`, sets `*lst = NULL`
- [ ] `ft_lstiter`

## Bonus (from scratch)
- [ ] `ft_lstdelone`
- [ ] `ft_lstmap` — on fail: `del` the content, clear the new list

## Project
- [ ] `libft.h` — all prototypes, `t_list`, include guard
- [ ] Makefile — `all clean fclean re bonus`, `cc -Wall -Wextra -Werror`, no relink
- [ ] 42 header on every file
- [ ] `norminette` clean
- [ ] Tripouille `make a` green, no leaks
- [ ] Remove `init.sh`, `README.md`, `CHECKLIST.md` before push
