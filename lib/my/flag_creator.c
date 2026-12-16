/*
** EPITECH PROJECT, 2026
** flag_creator
** File description:
** main specifier dispatch
*/

#include <stdarg.h>
#include <unistd.h>
#include <stdint.h>
#include "printf.h"
#include "format_flags.h"
#include "my.h"

void print_pointer(va_list ap)
{
    char error[] = "(nil)";
    void *ptr = NULL;
    uintptr_t val = 0;

    ptr = va_arg(ap, void *);
    if (ptr == NULL) {
        my_putstr(error);
        return;
    }
    val = (uintptr_t)ptr;
    my_putchar('0');
    my_putchar('x');
    hexa_conv_min(val);
}

void print_float_specifier(char fla, va_list ap)
{
    if (fla == 'f' || fla == 'F')
        print_float(va_arg(ap, double), fla);
    if (fla == 'e' || fla == 'E')
        print_scientific(va_arg(ap, double), fla);
}

void flag_creator(char c, va_list ap, format_flags_t *flags,
    number_format_t *number)
{
    if (c == 'c')
        number->count += my_putchar(va_arg(ap, int));
    if (c == 'i' || c == 'd' || c == 'u')
        integer_dispatch(c, ap, flags, number);
    if (c == 's')
        number->count += my_putstr(va_arg(ap, char *));
    if (c == 'f' || c == 'F' || c == 'e' || c == 'E')
        print_float_specifier(c, ap);
    if (c == '%')
        number->count += my_putchar('%');
    if (c == 'o')
        octal(va_arg(ap, unsigned int));
    if (c == 'x')
        hexa_conv_min(va_arg(ap, unsigned int));
    if (c == 'X')
        hexa_conv_maj(va_arg(ap, unsigned int));
    if (c == 'p')
        print_pointer(ap);
    if (c == 'n')
        my_print_n(ap, number->count);
}
