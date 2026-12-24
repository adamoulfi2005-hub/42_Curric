*This activity has been created as part of the 42 curriculum by aoulfi*

## Description :
**get_next_line** is a C project whose goal is to implement a function that reads and returns a file line by line (ending with `\n`, or up to EOF) regardless of the file descriptor (`fd`) and the `BUFFER_SIZE` set at compile time.

The implementation relies on a static buffer to preserve unread trailing data across calls, paired with chunked `read()` calls, line extraction, and stash cleanup to prevent memory leaks. Submission is limited to three files at the repository root: `get_next_line.c`, `get_next_line_utils.c`, and `get_next_line.h`.

## Feature List :
- get_next_line \ get_clean_stock \ get_read_line \ get_stock_line
- ft_strlen \ ft_strchr \ ft_strjoin

## Instructions

### Compilation
First, create a `test.txt` file containing the text you want to read,.
Then, compile the project with the required flags and define `BUFFER_SIZE` (42 is used here as an example):
```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c
```
### Execution
Run the generated executable:
```bash
./a.out
```

## Resources :
### References :
- read() : https://pubs.opengroup.org/onlinepubs/009604599/functions/read.html
- static : https://stackoverflow.com/questions/572547/what-does-static-mean-in-c
- Tester : https://github.com/Tripouille/printfTester/blob/master/tests/p_test.cpp

### Use of AI
AI assistance was used strictly as a mentoring and debugging guide throughout the project—helping clarify C concepts (`read()`, static variables, dynamic memory management), review edge cases, and structure documentation—without generating the core implementation code.
