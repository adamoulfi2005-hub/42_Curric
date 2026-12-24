*This activity has been created as part of the 42 curriculum by aoulfi*

## Description :
The main goal of this project is to reproduce the behavior of printf().

## Feature List :
- ft_printf \ ft_print_decim \ ft_print_str \ ft_print_char
- ft_print_hexadecim \ ft_print_unsi_decim \ ft_print_pointer
- ft_alerte_conv \ ft_conversion

## Instructions :
### Compilation
First, clone the repository and move into the project folder. To compile the mandatory functions and create the `ft_printf.a` library file, run `make` in your terminal. 

### Usage
To use this library in another C project, add `#include "ft_printf.h"` at the top of your `.c` file. When you compile your project, link the library by passing the path to `ft_printf.a` along with your source files, for example: `cc main.c ft_printf.a`.

### Cleaning
If you want to remove the temporary `.o` object files created during compilation, run `make clean`. To delete both the object files and the `ft_printf.a` archive, run `make fclean`. Finally, if you need to recompile everything from scratch, run `make re`.

## Resources :
### References :
- Variadic Functions : https://www.youtube.com/watch?v=oDC208zvsdg.
- Tester : https://github.com/Tripouille/printfTester/blob/master/tests/p_test.cpp

### Use of AI
During this project, an AI assistant was used strictly as a pedagogical guide to:
- Clarify core concepts in C, such as variadic functions (`va_start`, `va_arg`, `va_end`), integer promotion rules, and data type sizes (`unsigned int` vs `unsigned long`).
- Understand edge cases and expected behaviors of standard `printf` conversions (`NULL` strings, `(nil)` pointers, and `unsigned` wrap-around).
- Debug logic errors (recursion return values, pointer truncation, and Norminette compliance) through hints and conceptual explanations, without generating copy-pasted code.