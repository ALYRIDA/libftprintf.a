libftprintf.a - 42 Beirut Project
Description
libftprintf.a is a custom implementation of the standard C printf function, developed as part of the 42 Beirut curriculum. This library handles formatted output conversion and printing without bonus features.

Features
Supported Format Specifiers:
%c - Character

%s - String

%p - Pointer address

%d - Signed decimal integer

%i - Signed integer

%u - Unsigned decimal integer

%x - Hexadecimal integer (lowercase)

%X - Hexadecimal integer (uppercase)

%% - Percent sign

Mandatory Requirements:
Handles minimum field width

Handles precision

Handles -0.* flags

Returns number of characters printed

Implements all specified conversions

Installation
Clone the repository:

bash
git clone <repository-url>
cd ft_printf
Compile the library:

bash
make
The library file libftprintf.a will be created.

Usage
Include the header in your C file:

c
#include "ft_printf.h"
Compile your program with the library:

bash
gcc -Wall -Wextra -Werror your_program.c libftprintf.a -o your_program
Example
c
#include "ft_printf.h"

int main(void)
{
    int count;
    
    count = ft_printf("Hello %s!\n", "world");
    ft_printf("Printed %d characters\n", count);
    
    ft_printf("Number: %d\n", 42);
    ft_printf("Pointer: %p\n", &count);
    ft_printf("Hex: %x\n", 255);
    
    return (0);
}
Return Value
Returns the number of characters printed (excluding null byte)

Returns -1 if an error occurs

Project Structure
text
ft_printf/
├── Makefile           # Compilation rules
├── ft_printf.h        # Header file with prototypes
├── ft_printf.c        # Main printf function and parser
├── src/               # Source files
│   ├── ft_printf_utils.c      # Utility functions
│   ├── ft_handle_char.c       # %c handler
│   ├── ft_handle_string.c     # %s handler  
│   ├── ft_handle_pointer.c    # %p handler
│   ├── ft_handle_int.c        # %d %i handlers
│   ├── ft_handle_unsigned.c   # %u handler
│   ├── ft_handle_hex.c        # %x %X handlers
│   └── ft_handle_percent.c    # %% handler
└── libftprintf.a      # Compiled library
Makefile Targets
make or make all - Compiles the library

make clean - Removes object files

make fclean - Removes object files and library

make re - Recompiles the library

Norm Compliance
This project follows the 42 Norm:

No more than 25 lines per function

No more than 5 functions per file

Proper header protection with #ifndef FT_PRINTF_H

No forbidden functions (only allowed system calls)

Proper indentation with tabs

Testing
You can test the implementation with:

c
#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int ft_count, std_count;
    
    // Test basic functionality
    ft_count = ft_printf("FT: Hello %s, number: %d, char: %c\n", "world", 42, 'A');
    std_count = printf("STD: Hello %s, number: %d, char: %c\n", "world", 42, 'A');
    
    ft_printf("FT printed: %d, STD printed: %d\n", ft_count, std_count);
    
    // Test edge cases
    ft_printf("Null string: %s\n", NULL);
    ft_printf("Zero: %d\n", 0);
    ft_printf("Max int: %d\n", 2147483647);
    
    return (0);
}
Notes
This implementation does not include bonus features

Follows the standard printf behavior as specified in the subject

Handles error cases and returns -1 on errors

Memory efficient with proper buffer management
