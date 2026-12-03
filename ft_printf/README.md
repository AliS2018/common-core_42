*This project has been created as part of the 42 curriculum by alsadyko.*
# FT_PRINTF

## Description
A recreation of the C standard library function `printf()`.
`ft_printf` takes a format string and a variable number of arguments (using `<stdarg.h>`), prints the formatted output to standard output, and returns the number of characters printed.

Supported conversions:

| Specifier | Prints |
|---|---|
| `%c` | A single character |
| `%s` | A string |
| `%p` | A pointer address in hexadecimal |
| `%d` / `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x` | A number in lowercase hexadecimal |
| `%X` | A number in uppercase hexadecimal |
| `%%` | A percent sign |

## Library Contents
| File | Purpose |
|---|---|
| `ft_printf.c` | Main function: reads the format string and dispatches each specifier |
| `ft_printf_char.c` | Handles `%c` and `%%` |
| `ft_printf_str.c` | Handles `%s` |
| `ft_printf_int.c` | Handles `%d` and `%i` |
| `ft_printf_uint.c` | Handles `%u`, `%x` and `%X` |
| `ft_printf_ptr_addr.c` | Handles `%p` |
| `utils/` | Helper functions (`ft_putchar`, `ft_strlen`) |
| `ft_printf.h` | Header with all prototypes |

## Instructions
Compile the library:
```sh
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and the library
make re     # rebuilds everything
```

Use it in your program:
```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello %s, you are %d years old\n", "world", 42);
	return (0);
}
```
```sh
cc main.c libftprintf.a -I. -o test && ./test
```

## Resources
- `man 3 printf`
- `man 3 stdarg`
- AI was used to help write this README.
