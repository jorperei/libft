*This project has been created as part of the 42 curriculum by jorperei*

# Libft

## Description:

This project consists of building a custom C library from scratch. The main goal is to recreate several standard C library functions manually. By writting each function, it gets easier to understand their behaviour and how to implement them more efficiently.
This library will also be used for future school projects in C.

### Library Contents

The library is divided into several groups of functions:

#### 1. Character Checking and Conversion
Functions used to identify and manipulate individual characters.

- `ft_isalpha` – Checks whether a character is alphabetic.
- `ft_isdigit` – Checks whether a character is a digit.
- `ft_isalnum` – Checks whether a character is alphanumeric.
- `ft_isascii` – Checks whether a character belongs to the ASCII character set.
- `ft_isprint` – Checks whether a character is printable.
- `ft_toupper` – Converts a lowercase letter to uppercase.
- `ft_tolower` – Converts an uppercase letter to lowercase.

#### 2. String Manipulation
Functions for measuring, searching, comparing, and modifying strings.

- `ft_strlen` – Calculates the length of a string.
- `ft_strlcpy` – Copies a string with size limitations.
- `ft_strlcat` – Concatenates strings with size limitations.
- `ft_strchr` – Searches for a character in a string.
- `ft_strrchr` – Searches for the last occurrence of a character.
- `ft_strncmp` – Compares two strings up to a specified number of characters.
- `ft_strnstr` – Searches for a substring within a string.
- `ft_strdup` – Creates a duplicate of a string.
- `ft_substr` – Extracts a substring.
- `ft_strjoin` – Joins two strings into a new string.
- `ft_strtrim` – Removes specified characters from the beginning and end of a string.
- `ft_split` – Splits a string into an array of strings using a delimiter.
- `ft_strmapi` – Applies a function to each character and creates a new string.
- `ft_striteri` – Applies a function to each character, allowing the original string to be modified.

#### 3. Memory Management
Functions that handle memory allocation, initialization, copying, and comparison.

- `ft_memset` – Fills a memory block with a specified value.
- `ft_bzero` – Sets a memory block to zero.
- `ft_memcpy` – Copies memory from one location to another.
- `ft_memmove` – Copies memory while handling overlapping regions.
- `ft_memchr` – Searches for a byte in a memory block.
- `ft_memcmp` – Compares two memory blocks.
- `ft_calloc` – Allocates memory and initializes it to zero.
- `ft_memchr` – Searches for a specified byte in memory.

#### 4. Type Conversion
Functions that convert data between different types.

- `ft_atoi` – Converts a string into an integer.
- `ft_itoa` – Converts an integer into a string.

#### 5. Output Functions
Functions used to write characters, strings, and numbers to a file descriptor.

- `ft_putchar_fd` – Writes a character to a file descriptor.
- `ft_putstr_fd` – Writes a string to a file descriptor.
- `ft_putendl_fd` – Writes a string followed by a newline.
- `ft_putnbr_fd` – Writes an integer to a file descriptor.

#### 6. Linked List Functions
Linked lists and basic operations for managing them.

- `ft_lstnew` – Creates a new node.
- `ft_lstadd_front` – Adds a node to the beginning of a list.
- `ft_lstsize` – Counts the nodes in a list.
- `ft_lstlast` – Returns the last node of a list.
- `ft_lstadd_back` – Adds a node to the end of a list.
- `ft_lstdelone` – Deletes one node.
- `ft_lstclear` – Deletes an entire list.
- `ft_lstiter` – Applies a function to every node of the list.
- `ft_lstmap` – Creates a new list by applying a function to each element.

## Instructions

The project includes a Makefile to simplify compilation.

To compile the library:

```bash
make all
```

To remove object files:

```bash
make clean
```

To remove object files and the compiled library:

```bash
make fclean
```

To clean and recompile the entire library:

```bash
make re
```

Compilation is performed using:

```bash
-Wall -Wextra -Werror
```

To use Libft in another C project, include the library header:

```c
#include "libft.h"
```

Compile your source files together with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Resources

As for resources, these were the only videos I watched to better understand linked lists since it was a completely new concept for me.
https://www.youtube.com/watch?v=ToIXymbkSFw
https://www.youtube.com/watch?v=biTMaMxWLRc

As for AI, it was very helpful, it allowed me to remember and better understand older concepts such as the memory management functions.
AI also taught me to simplify my code. Sometimes, in the more complicated functions like `ft_split`, I would have the logic right but too many lines in a single function. Using AI, I learned new syntax that made my code cleaner and more concise.