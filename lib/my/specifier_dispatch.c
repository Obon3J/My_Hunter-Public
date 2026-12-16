/*
** EPITECH PROJECT, 2026
** specifier_dispatch
** File description:
** specifier_dispatch
*/

#include "format_flags.h"
#include <stdarg.h>
#include <unistd.h>
#include "my.h"
#include <stdint.h>
#include "printf.h"

void print_integer(char specifier, int nb, unsigned int uns_nb,
    number_format_t *number)
{
    int result;

    if (specifier == 'd' || specifier == 'i'){
        result = my_put_nbr(nb);
        if (result > -1)
            number->count += result;
    }
    if (specifier == 'u'){
        result = my_put_unsigned_nbr(uns_nb);
        if (result > -1)
            number->count += result;
    }
}

void print_symbol(int *nb, format_flags_t *flags)
{
    if (*nb >= 0 && flags->is_flag_plus == 1) {
        my_putchar('+');
    }
}

void print_sign_and_width(char specifier, number_format_t *number,
    format_flags_t *flags)
{
    if (flags->is_width_true == 1 && flags->is_flag_minus == 0) {
        if (flags->is_flag_zero == 0)
            print_width(flags->width_value, number->length, flags);
        print_symbol(number->nb, flags);
        if (flags->is_flag_zero == 1)
            print_width(flags->width_value, number->length, flags);
        print_integer(specifier, *number->nb, number->uns_nb, number);
    } else if (flags->is_width_true == 1 && flags->is_flag_minus == 1) {
        print_symbol(number->nb, flags);
        print_integer(specifier, *number->nb, number->uns_nb, number);
        print_width(flags->width_value, number->length, flags);
    }
}

void handle_alignment(char specifier, number_format_t *number,
    format_flags_t *flags)
{
    if (flags->is_width_true == 1) {
        print_sign_and_width(specifier, number, flags);
    } else {
        print_symbol(number->nb, flags);
        print_integer(specifier, *number->nb, number->uns_nb, number);
    }
}

void integer_dispatch(char specifier, va_list ap, format_flags_t *flags,
    number_format_t *number)
{
    int nb = 0;
    unsigned int uns_nb = 0;
    int length;

    if (specifier == 'u') {
        uns_nb = va_arg(ap, unsigned int);
        length = unsigned_int_lenght(uns_nb);
    } else {
        nb = va_arg(ap, int);
        length = int_lenght(nb);
        if (flags->is_flag_plus == 1 && nb >= 0)
            length++;
    }
    number->nb = &nb;
    number->uns_nb = uns_nb;
    number->length = length;
    handle_alignment(specifier, number, flags);
}
