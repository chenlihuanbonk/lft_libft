
*This project has been created as part of the 42 curriculum by li-chen*

# Libft

## Description

`Libft` is a small C library that reimplements a set of standard libc functions and adds general-purpose utilities. The goal is to understand how these functions work and to build a library that can be reused in later 42 projects.

## Instructions

Build the library:

```sh
make
```

This produces `libft.a`. Other rules:

| Rule | Effect |
|---|---|
| `make clean` | Removes object files |
| `make fclean` | Removes object files and `libft.a` |
| `make re` | Rebuilds from scratch |

Include the header in your code:

```c
#include "libft.h"

int main(void)
{
    ft_putendl_fd("Hello from libft", 1);
    return (0);
}
```

Then compile and link:

```sh
cc -Wall -Wextra -Werror main.c libft.a -o program_name
```

## Library

### Part 1: Libc functions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks for an alphabetic character; in the standard "C" locale, it is equivalent to `isupper(c) \|\| islower(c)`. In some locales, there may be additional characters for which isalpha() is true—letters which are neither uppercase nor lowercase. |
| `ft_isdigit` | Checks for a digit (0 through 9). |
| `ft_isalnum` | Checks for an alphanumeric character; it is equivalent to `isalpha(c) \|\| isdigit(c)`. |
| `ft_isascii` | Checks whether c is a 7-bit unsigned char value that fits into the ASCII character set. |
| `ft_isprint` | Checks for any printable character including space. |
| `ft_toupper` | toupper() returns its uppercase equivalent, if an uppercase representation exists in the current locale. Otherwise, it returns c. |
| `ft_tolower` | tolower() returns its lowercase equivalent, if a lowercase representation exists in the current locale. Otherwise, it returns c. |
| `ft_memset` | The memset() function fills the first n bytes of the memory area pointed to by s with the constant byte c. |
| `ft_bzero` | The bzero() function erases the data in the n bytes of the memory starting at the location pointed to by s, by writing zeros (bytes containing `'\0'`) to that area. |
| `ft_memcpy` | The memcpy() function copies n bytes from memory area src to memory area dest. The memory areas must not overlap. Use memmove() if the memory areas do overlap. |
| `ft_memmove` | The memmove() function copies n bytes from memory area src to memory area dest. The memory areas may overlap: copying takes place as though the bytes in src are first copied into a temporary array that does not overlap src or dest, and the bytes are then copied from the temporary array to dest. |
| `ft_memchr` | The memchr() function scans the initial n bytes of the memory area pointed to by s for the first instance of c. Both c and the bytes of the memory area pointed to by s are interpreted as unsigned char. |
| `ft_memcmp` | The memcmp() function compares the first n bytes (each interpreted as unsigned char) of the memory areas s1 and s2. |
| `ft_calloc` | The malloc() function allocates size bytes and returns a pointer to the allocated memory. The memory is not initialized. If size is 0, then malloc() returns either NULL, or a unique pointer value that can later be successfully passed to free(). |
| `ft_strlen` | The strlen() function calculates the length of the string pointed to by s, excluding the terminating null byte (`'\0'`). |
| `ft_strlcpy` | The strlcpy() function copies up to size - 1 characters from the NUL-terminated string src to dst, NUL-terminating the result. |
| `ft_strlcat` | The strlcat() function appends the NUL-terminated string src to the end of dst. It will append at most size - strlen(dst) - 1 bytes, NUL-terminating the result. |
| `ft_strchr` | The strchr() function returns a pointer to the first occurrence of the character c in the string s. |
| `ft_strrchr` | The strrchr() function returns a pointer to the last occurrence of the character c in the string s. |
| `ft_strncmp` | The strncmp() function compares only the first (at most) n bytes of s1 and s2. |
| `ft_strnstr` | The strnstr() function locates the first occurrence of the null-terminated string little in the string big, where not more than len characters are searched. Characters that appear after a `'\0'` character are not searched. |
| `ft_strdup` | The strdup() function returns a pointer to a new string which is a duplicate of the string s. Memory for the new string is obtained with malloc(), and can be freed with free(). |
| `ft_atoi` | The atoi() function converts the initial portion of the string pointed to by nptr to int. |

### Part 2: Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a substring of a string |
| `ft_strjoin` | Concatenates two strings into a new one |
| `ft_strtrim` | Trims a set of characters from both ends |
| `ft_split` | Splits a string by a delimiter into a NULL-terminated array |
| `ft_itoa` | Converts an integer to a string |
| `ft_strmapi` | Builds a new string by applying a function to each character |
| `ft_striteri` | Applies a function to each character in place |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string and a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

### Part 3: Linked list functions

These use the following structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node |
| `ft_lstadd_front` | Adds a node at the beginning |
| `ft_lstadd_back` | Adds a node at the end |
| `ft_lstsize` | Counts the nodes |
| `ft_lstlast` | Returns the last node |
| `ft_lstdelone` | Frees one node |
| `ft_lstclear` | Frees a node and all its successors |
| `ft_lstiter` | Applies a function to each node's content |
| `ft_lstmap` | Creates a new list by applying a function to each node |

Functions that allocate memory return `NULL` if allocation fails. The caller is responsible for freeing the result.

## Resources

- Linux Programmer’s Manual
- [W3Schools](https://www.w3schools.com/)
- [CS50 - memory(hints about pointers and bytes)](https://www.youtube.com/watch?v=db0H0U13YsA&t=704s)

- [CS50 - data structure(hints about linked list)](https://www.youtube.com/watch?v=PmAI76OGE_E&t=2656s)

**AI usage:** Claude AI was used for teaching and learning support, and for drafting and formatting this README and also testing edge cases because I am noob and lazy :P.