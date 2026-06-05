*This project has been created as part of the 42 curriculum by psoe.*

# Libft

## Description

Libft is a foundational project of the 42 curriculum.  
The goal of this project is to recreate a personal C library by reimplementing a set of standard C library functions, as well as additional utility functions that will be reused in future projects.

The resulting library, `libft.a`, serves as a base library for more advanced projects in the near future.

---

## Instructions

### Compilation

To compile the library, run:
```
make
```

To remove object files:
```
make fclean
```

To remove object files and the library:
```
make re
```

### Usage

To use libft in another project:
1. Include the header file:
```
#include "libft.h"
```

2. Compile your program with the library:
```
cc main.c libft.a
```
---

## Resources

### References

- Linux manual pages (`man`) were mainly used for Part 1 to understand the expected behavior of standard C library functions.
- The official Libft subject and its instructions were followed for the implementation of Part 2.
- For the part 3 (linked list functions), additional online resources and personal reasoning were used to understand data structures and required behaviors.

### AI Usage

AI tools were used throughout the project as a learning support to:
- Improve understanding of C concepts such as memory, pointers, and raw data manipulation
- Help reason about function logic and edge cases
- Clarify theoretical concepts when documentation alone was not sufficient


---

## Library Content

The `libft` library is composed of multiple groups of functions implemented in C.  
These functions are divided into Part 1,Part 2,Part 3.

---

### Part 1 — Libc Functions

This part consists of reimplementations of standard C library functions.  
They reproduce the behavior of their original counterparts and form the foundation of the library.

**Character classification and conversion**
- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`
- `ft_toupper`
- `ft_tolower`

**String manipulation**
- `ft_strlen`
- `ft_strlcpy`
- `ft_strlcat`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_strnstr`

**Memory manipulation**
- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_memchr`
- `ft_memcmp`

**Conversion and allocation**
- `ft_atoi`
- `ft_calloc`
- `ft_strdup`

---

### Part 2 — Additional Functions

This part includes additional utility functions that are not part of the standard C library.  
They are designed to simplify string handling and memory management in future projects.


- `ft_substr` — extracts a substring from a string
- `ft_strjoin` — concatenates two strings into a new allocated string
- `ft_strtrim` — trims characters from the beginning and end of a string
- `ft_split` — splits a string into an array of strings using a delimiter
- `ft_itoa` — converts an integer to a string
- `ft_strmapi` — creates a new string by applying a function to each character (with index)
- `ft_striteri` — applies a function to each character of a string (with index) in-place
- `ft_putchar_fd` — writes a character to a file descriptor
- `ft_putstr_fd` — writes a string to a file descriptor
- `ft_putendl_fd` — writes a string followed by a newline to a file descriptor
- `ft_putnbr_fd` — writes an integer to a file descriptor

---

### Part 3 — Linked List Functions

The part implements a set of functions to manipulate singly linked lists using the `t_list` structure.

- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstadd_back`
- `ft_lstsize`
- `ft_lstlast`
- `ft_lstdelone`
- `ft_lstclear`
- `ft_lstiter`
- `ft_lstmap`

---
