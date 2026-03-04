*This project has been created as part of the 42 curriculum by tojoandr.*

# Libft

## Description

Libft is the first core project of the 42 curriculum.  
The goal of this project is to recreate a custom C standard library by reimplementing a set of commonly used functions from the standard C library (`libc`), as well as additional utility functions.

This project aims to:

- Deepen understanding of how standard C functions work internally
- Strengthen knowledge of memory management
- Master pointers and data manipulation
- Practice modular programming
- Create a reusable static library for future 42 projects

---

## Detailed Description of the Library

The library `libft.a` is a static C library that contains reimplemented versions of standard C functions and additional utility functions.

It is divided into three main parts:

### Part 1 – Libc Functions

Reimplementation of standard C library functions, including:

- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`
- `ft_strlen`
- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_strlcpy`
- `ft_strlcat`
- `ft_toupper`
- `ft_tolower`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_memchr`
- `ft_memcmp`
- `ft_strnstr`
- `ft_atoi`
- `ft_calloc`
- `ft_strdup`

### Part 2 – Additional Functions

Utility functions not included in libc:

- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`
- `ft_itoa`
- `ft_strmapi`
- `ft_striteri`
- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`

### Part 3 – Linked List Functions

Implementation of a singly linked list structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstsize`
- `ft_lstlast`
- `ft_lstadd_back`
- `ft_lstdelone`
- `ft_lstclear`
- `ft_lstiter`
- `ft_lstmap`

---

## Instructions

### Compilation

The project is compiled using a Makefile with the following flags:

```
-Wall -Wextra -Werror
```

To compile the library:

```bash
make
```

This generates the static library:

```
libft.a
```

To remove object files:

```bash
make clean
```

To remove object files and the library:

```bash
make fclean
```

To recompile everything:

```bash
make re
```

---

### Installation / Usage

1. Compile the library:

```bash
make
```

2. Include the header file in your C source file:

```c
#include "libft.h"
```

3. Compile your program with the library:

```bash
gcc main.c -L. -lft -o program
```

Or alternatively:

```bash
gcc main.c libft.a -o program
```

---

### Execution

After compilation:

```bash
./program
```

---

## Resources

### Documentation

- The Open Group Base Specifications (POSIX)
- GNU C Library Documentation
- Linux manual pages (`man`)
- 42 Subject PDF for Libft
- https://man7.org/linux/man-pages/

### Articles & Tutorials

- C Programming Language (K&R)
- GeeksforGeeks C references

### Use of AI

AI tools (https://chatgpt.com) were used for:
- Understanding edge cases of some standard functions
- Clarifying behavior of memory-related functions

All code logic and implementation were written and tested manually to comply with 42 rules and project constraints.

---

## Conclusion

Libft builds the foundation for advanced C programming projects at 42.  
It provides a reusable, reliable, and well-structured personal standard library that will support future development work throughout the curriculum.
