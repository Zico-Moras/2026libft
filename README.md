*This project has been created as part of the 42 curriculum by fmoras*

## Table of contents
- [Description](#description)
- [Instructions](#instructions)
- [Resources](#resources)
- [Libft Overview](#libft-overview)

## Description

**Libft** is the first project of the common core. It consists on building a custom C library from scratch. In libft
we code our own implementation's of some of the most useful functions from libc. You can find a detailed table with an overview of each of the implemented functions in [Libft Overview](#libft-overview)

**Libft** is the very first project of 42's common core. It consists in building a custom C library from scratch. Libft comprises implementations of *classic* functions found in Libc as well as other functions that are either not included or exist under a slightly different form. You can find a detailed table with an overview of each of the implemented functions in [Libft Overview](#libft-overview)

## Instructions

### Compile the Project (make or make all)
Compiles all .c files into object (.o) files. Builds libft.a by archiving all .o files.

`make`
or
`make all`

### Clean Object Files (make clean)
Deletes all temporary .o (object). It keeps the libft.a program intact.

`make clean`

### Full Clean (make fclean)
Performs a complete cleanup.

`make fclean`

### Rebuild Everything (make re)
Deletes all previously built files and recompiles the entire project from scratch. Equivalent to `make fclean` followed by `make all`

`make re`

## Resources

#### Online Resources
- [CodeVault Official Website](https://code-vault.net/) — C programming tutorials and code snippets.
- [CodeVault YouTube Channel](https://www.youtube.com/@codevault) — Video tutorials on C programming, memory management, and Unix systems.


#### Used tests
 - Francinette: https://github.com/xicodomingues/francinette

#### AI Usage
- Through out this project AI was used as a tutor to understand core concepts (most notably Linked Lists), as well as to discuss potential function implementation using a socratic approach. 
- AI was also used to correct grammar, syntax and formatting for this very README file.
- The model used was Gemini 3.5 - Flash.

## Libft Overview

### Part 1: Standard Libc Functions

| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_isalpha` | `int ft_isalpha(int c);` | Checks whether character `c` is an alphabetic character (a-z, A-Z). |
| `ft_isdigit` | `int ft_isdigit(int c);` | Checks whether character `c` is a decimal digit (0-9). |
| `ft_isalnum` | `int ft_isalnum(int c);` | Checks whether character `c` is an alphanumeric character. |
| `ft_isascii` | `int ft_isascii(int c);` | Checks whether character `c` fits in the 7-bit ASCII character set. |
| `ft_isprint` | `int ft_isprint(int c);` | Checks whether character `c` is any printable character including space. |
| `ft_strlen` | `size_t ft_strlen(const char *s);` | Computes the length of string `s` excluding the terminating null byte. |
| `ft_memset` | `void *ft_memset(void *b, int c, size_t len);` | Fills the first `len` bytes of memory area `b` with byte `c`. |
| `ft_bzero` | `void ft_bzero(void *s, size_t n);` | Erases the data in `n` bytes of memory starting at `s` by writing zeroes. |
| `ft_memcpy` | `void *ft_memcpy(void *dst, const void *src, size_t n);` | Copies `n` bytes from memory area `src` to non-overlapping area `dst`. |
| `ft_memmove` | `void *ft_memmove(void *dst, const void *src, size_t len);` | Copies `len` bytes from `src` to `dst` while safely handling overlapping memory. |
| `ft_strlcpy` | `size_t ft_strlcpy(char *dst, const char *src, size_t dstsize);` | Copies up to `dstsize - 1` bytes from `src` to `dst`, NUL-terminating the result. |
| `ft_strlcat` | `size_t ft_strlcat(char *dst, const char *src, size_t dstsize);` | Appends `src` to `dst` ensuring NUL-termination within total size `dstsize`. |
| `ft_toupper` | `int ft_toupper(int c);` | Converts a lowercase letter to its uppercase equivalent. |
| `ft_tolower` | `int ft_tolower(int c);` | Converts an uppercase letter to its lowercase equivalent. |
| `ft_strchr` | `char *ft_strchr(const char *s, int c);` | Returns a pointer to the first occurrence of character `c` in string `s`. |
| `ft_strrchr` | `char *ft_strrchr(const char *s, int c);` | Returns a pointer to the last occurrence of character `c` in string `s`. |
| `ft_strncmp` | `int ft_strncmp(const char *s1, const char *s2, size_t n);` | Compares up to `n` characters of strings `s1` and `s2`. |
| `ft_memchr` | `void *ft_memchr(const void *s, int c, size_t n);` | Scans `n` bytes of memory block `s` for byte `c`. |
| `ft_memcmp` | `int ft_memcmp(const void *s1, const void *s2, size_t n);` | Compares the first `n` bytes of memory areas `s1` and `s2`. |
| `ft_strnstr` | `char *ft_strnstr(const char *big, const char *little, size_t len);` | Locates substring `little` inside `big` within the first `len` characters. |
| `ft_atoi` | `int ft_atoi(const char *nptr);` | Converts the initial portion of string `nptr` to an integer representation. |
| `ft_calloc` | `void *ft_calloc(size_t nmemb, size_t size);` | Allocates zero-initialized memory for an array of `nmemb` elements of `size` bytes. |
| `ft_strdup` | `char *ft_strdup(const char *s1);` | Returns a pointer to a newly allocated duplicate copy of string `s1`. |

---

### Part 2: Additional Functions

| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_substr` | `char *ft_substr(char const *s, unsigned int start, size_t len);` | Allocates and returns a substring from string `s` starting at index `start` with max size `len`. |
| `ft_strjoin` | `char *ft_strjoin(char const *s1, char const *s2);` | Allocates and returns a new string formed by concatenating `s1` and `s2`. |
| `ft_strtrim` | `char *ft_strtrim(char const *s1, char const *set);` | Allocates and returns a copy of `s1` with characters specified in `set` removed from both ends. |
| `ft_split` | `char **ft_split(char const *s, char c);` | Splits string `s` using character `c` as delimiter into a NULL-terminated array of strings. |
| `ft_itoa` | `char *ft_itoa(int n);` | Allocates and returns a string representing the integer `n`. |
| `ft_strmapi` | `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));` | Applies function `f` to each character of `s` to build a newly allocated string. |
| `ft_striteri` | `void ft_striteri(char *s, void (*f)(unsigned int, char*));` | Applies function `f` to each character of string `s` in-place, passing its index. |
| `ft_putchar_fd` | `void ft_putchar_fd(char c, int fd);` | Writes character `c` to the specified file descriptor `fd`. |
| `ft_putstr_fd` | `void ft_putstr_fd(char *s, int fd);` | Writes string `s` to the specified file descriptor `fd`. |
| `ft_putendl_fd` | `void ft_putendl_fd(char *s, int fd);` | Writes string `s` followed by a newline to the specified file descriptor `fd`. |
| `ft_putnbr_fd` | `void ft_putnbr_fd(int n, int fd);` | Writes integer `n` to the specified file descriptor `fd`. |

---

### Part 3: Linked Lists

| Function | Prototype | Description |
| :--- | :--- | :--- |
| `ft_lstnew` | `t_list *ft_lstnew(void *content);` | Allocates and returns a new node initialized with `content` and `next` set to `NULL`. |
| `ft_lstadd_front` | `void ft_lstadd_front(t_list **lst, t_list *new);` | Adds node `new` at the beginning of list `lst`. |
| `ft_lstsize` | `int ft_lstsize(t_list *lst);` | Counts and returns the total number of nodes in list `lst`. |
| `ft_lstlast` | `t_list *ft_lstlast(t_list *lst);` | Returns a pointer to the last node of list `lst`. |
| `ft_lstadd_back` | `void ft_lstadd_back(t_list **lst, t_list *new);` | Adds node `new` at the end of list `lst`. |
| `ft_lstdelone` | `void ft_lstdelone(t_list *lst, void (*del)(void *));` | Frees content of node `lst` using function `del` and frees the node itself. |
| `ft_lstclear` | `void ft_lstclear(t_list **lst, void (*del)(void *));` | Deletes and frees node `lst` and all its successors using `del` and `free`. |
| `ft_lstiter` | `void ft_lstiter(t_list *lst, void (*f)(void *));` | Iterates list `lst` and applies function `f` to the content of each node. |
| `ft_lstmap` | `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));` | Iterates `lst`, applies function `f` to content of each node, and builds a new resulting list. |

---
