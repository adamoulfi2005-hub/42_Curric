*This activity has been created as part of the 42 curriculum by aoulfi*

## Description :
The main goal of this project is to create our own C library from scratch, which will help us in future 42 projects.

## Feature List :
- ft_strrchr \ ft_strchr \ ft_strnstr \ ft_strdup
- ft_substr \ ft_strjoin \ ft_strtrim \ ft_split
- ft_itoa \ ft_strmapi \ ft_lstsize \ ft_strncmp
- ft_isalpha \ ft_isdigit \ ft_isalnum \ ft_isascii
- ft_isprint \ ft_toupper \ ft_tolower \ ft_atoi
- ft_memcmp \ ft_strlen \ ft_strlcat \ ft_strlcpy
- ft_bzero \ ft_memset \ ft_memchr \ ft_memcpy
- ft_memmove \ ft_calloc \ ft_lstadd_front \ ft_lstadd_back
- ft_lstdelone \ ft_lstclear \ ft_lstiter \ ft_striteri
- ft_putchar_fd \ ft_putstr_fd \ ft_putendl_fd \ ft_putnbr_fd
- ft_lstnew \ ft_lstmap \ ft_lstlast

## Instructions :
### Compilation
First, clone the repository and move into the project folder. To compile the mandatory functions and create the `libft.a` library file, run `make` in your terminal.

### Usage
To use this library in another C project, add `#include "libft.h"` at the top of your `.c` file. When you compile your project, link the library by passing the path to `libft.a` along with your source files, for example: `cc main.c libft.a`.

### Cleaning
If you want to remove the temporary `.o` object files created during compilation, run `make clean`. To delete both the object files and the `libft.a` archive, run `make fclean`. Finally, if you need to recompile everything from scratch, run `make re`.

## Resources :

### References :
- Linked List : https://www.youtube.com/watch?v=VOpjAHCee7c.
- Linux manual pages (`man 3 strlen`, `man 3 memcpy`, `man 3 strnstr`, etc.) for standard C library specifications.

### Use of AI :
AI was used as a pedagogical assistant and debugging guide throughout the project, without generating the final C code directly:
* **Debugging and Edge Cases:** Identifying logic bugs, memory leaks, and edge cases (such as `INT_MIN` handling in `ft_itoa`, unsigned character casting in `ft_strchr`/`ft_strrchr`, and pointer management in `ft_lstmap`).
* **Build System (`Makefile`):** Understanding Makefile automatic variables (`$<`, `$@`, `$^`), relinking prevention with a `.bonus` target, and header dependencies.