# 42 Curriculum

This repository contains the projects I complete during my studies at [42 Paris](https://42.fr). I add each one here as I move through the curriculum.

42 has no teachers and no lectures. Students learn by building projects and reviewing each other's code. The C projects follow the Norm, the school's coding standard.

## Projects

| Project | Description | Language |
| --- | --- | --- |
| [Libft](./Libft) | My own C library, with rewritten libc functions and extra utilities | C |
| [ft_printf](./Printf) | A reimplementation of `printf` | C |
| [get_next_line](./Get_Next_Line) | A function that reads a file descriptor line by line | C |

### Libft

A static library that recodes standard C functions such as `memcpy`, `strlcpy` and `strnstr`. It also includes helpers for splitting, trimming and joining strings, and for writing to a file descriptor.

**Topics:** memory allocation, pointers, string handling, Makefiles

### ft_printf

A simplified version of `printf` that handles the `%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X` and `%%` conversions.

**Topics:** variadic functions, number base conversion, formatted output

### get_next_line

A function that returns the next line of a file each time it is called. The size of each read is set at compile time with `BUFFER_SIZE`.

**Topics:** static variables, file descriptors, buffer management

## Usage

Clone the repository:

```bash
git clone https://github.com/adamoulfi2005-hub/42_Curric.git
cd 42_Curric
```

Build Libft or ft_printf:

```bash
make -C Libft
make -C Printf
```

Compile get_next_line with your own `main.c`:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 -I Get_Next_Line main.c Get_Next_Line/get_next_line.c Get_Next_Line/get_next_line_utils.c
```

## Author

**Adam Oulfi**, student at 42 Paris

GitHub: [adamoulfi2005-hub](https://github.com/adamoulfi2005-hub)
