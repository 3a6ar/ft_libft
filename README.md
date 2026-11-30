*This project has been created as part of the 42 curriculum by zsemirkh.*

## Description

Libft is a library of reimplementations of some of the standard C functions.
It is introduced in 42 school curriculum to help students learn the basics of
C programming language, memory, data structures and so on a lower level, without relying
on existing functions and getting into "tutotial hell".

The header file "libft.h" declares function prototypes and defines the "t_list"
type for a singly linked list.

The functions are introduced in 3 parts:

### Part 1 - Libc functions

| Function | Description |
| :--- | :--- |
| *ft_isalpha* | Checks whether a character is an ASCII letter. |
| *ft_isdigit* | Checks whether a character is a decimal digit. |
| *ft_isalnum* | Checks whether a character is an ASCII letter or a decimal digit. |
| *ft_isascii* | Checks whether a character belongs in the ASCII range. |
| *ft_isprint* | Checks whether a character is printable. |
| *ft_strlen* | Counts the length of a string, excluding the terminating NULL byte. |
| *ft_memset* | Fills n bytes of a memory area passed by a void pointer with constant byte. |
| *ft_bzero* | Erases n bytes of a memory area passed by a void pointer by writing zeros. |
| *ft_memcpy* | Copies n bytes between two non-overlapping memory locations. |
| *ft_memmove* | Copies n bytes between two memory locations which can overlap. |
| *ft_strlcpy* | Copies a "true" (NULL terminated) C string into a bound buffer, NULL terminates the result and returns the total length of the string it tried to create. |
| *ft_strlcat* | Appends a "true" C string to another "true" string within a bound buffer, NULL terminates the result and returns the total length of the string it tried to create. |
| *ft_toupper* | Converts an ASCII lowercase letter to uppercase. |
| *ft_tolower* | Converts an ASCII uppercase letter to lowercase. |
| *ft_strchr* | Returns a pointer to the first occurence of a character in a string (including '\0') or NULL if absent. |
| *ft_strrchr* | Returns a pointer to the last occurence of a character in a string (including '\0') or NULL if absent. |
| *ft_strncmp* | Compares up to n bytes of two strings. |
| *ft_memchr* | Searches the first n bytes in a memory region passed by a void pointer for the first instance of a byte value. |
| *ft_memcmp* | Compares the first n bytes (interpreted as unsigned char) of 2 memory areas passed by void pointers. |
| *ft_strnstr* | Finds the first occurence of a substring withing the first n bytes of another string. |
| *ft_atoi* | Converts the initial decimal portion of a string to an integer, allowing arbitrary amount of whitespace and a single +/- sign. |
| *ft_calloc* | Allocates memory (using malloc) and sets every byte of the region to 0. |
| *ft_strdup* | Allocates memory (using malloc) for a duplicate of a string passed as a parameter. |

### Part 2 - Additional functions

| Function | Description |
| :--- | :--- |
| *ft_substr* | Allocates memory (using malloc) and returns a substring of a string passed as a parameter. |
| *ft_strjoin* | Allocates memory (using malloc) and returns a result of appending two strings passed as parameters. |
| *ft_strtrim* | Allocates memory (using malloc) and returns a copy of a string passed as a parameter with given characters trimmed from start and end. |
| *ft_split* | Allocates memory (using malloc) and returns an array of strings obtained by splitting a given string with a given delimiter. |
| *ft_itoa* | Allocates memory (using malloc) and returns a string representing the integer received as an argument, handles negative numbers. |
| *ft_strmapi* | Applies function f to each character of a given string and returns a new string resulting from the application. |
| *ft_striteri* | Applies function f to each character of a given string and returns the modified string. |
| *ft_putchar_fd* | Outputs a character to a specified file descriptor. |
| *ft_putstr_fd* | Outputs a string to a specified file descriptor. |
| *ft_putendl_fd* | Outputs a string to a specified file descriptor followed by a newline. |
| *ft_putnbr_fd* | Outputs an integer to the specified file descriptor. |

### Part 3 - *Singly* Linked list

| Function | Description |
| :--- | :--- |
| *ft_lstnew* | Allocates new node (using malloc) with given content pointer and sets the pointer to next node to NULL. |
| *ft_lstadd_front* | Adds a new node at the beginning of a list and updates the head pointer. |
| *ft_lstsize* | Counts the number of nodes in a list. |
| *ft_lstlast* | Returns the last node of a list. |
| *ft_lstadd_back* | Adds a new node at the end of a list. |
| *ft_lstdelone* | Frees the content of a given node by a supplied deletion function. |
| *ft_lstclear* | Deletes the content of a node and frees it and all its successors. Sets the pointer to the list to NULL. |
| *ft_lstiter* | Applies a given function f to the content of each node in a list. |
| *ft_lstmap* | Builds a new list with the results of applying a given function to the contents of each node in a given list. |

## Instructions

All 43 source files of the functions, as well as the header and makefile are
located in the root folder of the project.
Run the following command in your Shell terminal to build 'libft.a':

```sh
make
```

*Additional Makefile commands*

| Command | Description |
| :--- | :--- |
| `make clean` | *Removes the object files* |
| `make fclean` | *Removes the object files and the static library* |
| `make re` | *Rebuilds the library from scratch after removing the object files and the static library* |

To use the library in a test program, include `"libft.h"` in `main.c`. From the project root, compile and run the test:

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o test
./test
```

## Resources

1. Libft project subject;
2. Peers at campus;
3. Python Tutor;
4. Stack Overflow;
5. cppreference.com;
6. man pages;
7. Various and countless articles and YouTube videos;
8. *Use of AI* Extensive use of Google's Gemini to assist with simplified concept explanations and edge-case testing.