*This project has been created as part of the 42 curriculum by andry-ha.*

# Description
Libft is a project at the 42 school whose goal is to create a personal C library.
This library includes standard libc functions, as well as additional utility functions intended for reuse in future projects.

The project helps strengthen understanding of the C language, memory management, and adherence to the 42 standard.
# Instructions
## 1. Compilation
To compile the libft library, use the following command:
```shell
make
```
=> This command generates the file <font color="green">**libft.a**</font>.
## 2. Cleanup
To remove object files <font color="green">**(.o)**</font> created during compilation
```shell
make clean
```
To delete the object files and the compiled library:
```shell
make fclean
```
To completely recompile the library:
```shell
make re
```
## 3. Use
To use the library in your project, you must first have the libft.a library available, as well as its corresponding libft.h file.
```css
project/
├── libft.a
├── libft.h
├── main.c
└── Makefile
```

Include the header and link the library during compilation:
```c
#include "libft.h"
```
This is an example of compilation with a <font color="green">**main.c**</font> program:
```shell
gcc -Wextra -Werror -Wall main.c libft.a
```
# Resources
The following resources were used for this project:

- Official documentation (man pages).
- Educational YouTube channels, including **[Algomius](https://www.youtube.com/@algomius), [Neso Academy](https://www.youtube.com/@nesoacademy), and [Codeur Sage](https://www.youtube.com/watch?v=7YGFdkd2-3M)**, to deepen understanding of certain concepts.
- <font color="green">**42 Coding Standard (fr.norm.pdf)**</font>, used to ensure compliance with the project's coding norms.
- ChatGPT, used exclusively as a learning and comprehension tool, not for generating code.