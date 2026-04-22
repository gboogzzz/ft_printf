*This project has been created as part of the 42 curriculum by gguia-ma.*

ft_printf

## Description

**ft_printf** is a custom implementation of the standard C library function `printf()`. The goal of this project is to recreate the core behavior of `printf` while respecting strict constraints imposed by the 42 curriculum.

Through this project, the student learns how to:

* Work with **variadic functions** in C using `va_list`
* Handle formatted output
* Manage memory and write safe, extensible C code
* Build and archive a static library

The function `ft_printf()` mimics the original `printf()` without implementing its internal buffer management. The output is written directly using the `write()` system call.

---

## Features

The following conversions are supported:

| Specifier | Description                            |
| --------- | -------------------------------------- |
| `%c`      | Print a single character               |
| `%s`      | Print a string                         |
| `%p`      | Print a pointer address in hexadecimal |
| `%d`      | Print a signed decimal integer         |
| `%i`      | Print a signed decimal integer         |
| `%u`      | Print an unsigned decimal integer      |
| `%x`      | Print a hexadecimal number (lowercase) |
| `%X`      | Print a hexadecimal number (uppercase) |
| `%%`      | Print a percent sign                   |

---

## Instructions

### Compilation

The project is compiled as a static library called `libftprintf.a`.

To compile the library, simply run:

* make

Mandatory Makefile rules:

* `all`
* `clean`
* `fclean`
* `re`

The compilation uses the following flags:

-Wall -Wextra -Werror

### Usage

Include the header file and link the library in your project:

```c
#include "ft_printf.h"
```

Example:

```c
ft_printf("Hello %s, number: %d\n", "world", 42);
```

---

## Algorithm and Data Structures

### Core Algorithm

1. The format string is parsed character by character.
2. When a `%` is encountered, the next character is analyzed to determine the conversion type.
3. The corresponding argument is retrieved using `va_arg()`.
4. Each conversion is handled by a dedicated function (e.g., printing characters, strings, numbers, or hexadecimal values).
5. Output is written using the `write()` system call.
6. The function keeps track of the total number of printed characters and returns this value.

### Design Choices

* **No buffering**: Output is written directly to file descriptor `1`.
* **Modular structure**: Each conversion is handled by a specific function, making the code easy to extend.
* **Recursive / iterative number printing**: Used to convert numbers to strings without relying on forbidden functions.
* **No dynamic structures**: Only basic types and stack-based logic are used to ensure simplicity and performance.

This approach ensures readability, maintainability, and compliance with 42 norms.

---

### AI Usage Disclosure

AI tools were used **only as learning support**, including:

* Understanding variadic functions and format parsing concepts
* Reviewing algorithm structure and edge cases
* Improving documentation clarity

No code was copied directly from AI-generated solutions. All implementation decisions and final code were written and understood by the student, in accordance with 42's AI usage policy.

---
