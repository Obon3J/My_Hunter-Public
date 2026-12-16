/*
** EPITECH PROJECT, 2026
** my_printf.c
** File description:
** Recreate my_printf
*/

#include "format_flags.h"
#include <stdarg.h>
#include <unistd.h>
#include "my.h"
#include <stdint.h>
#include "printf.h"

int is_integer(char specifier)
{
    return (specifier == 'd' || specifier == 'i' || specifier == 'u');
}

int flag_manage(const char *format, int i, format_flags_t *flags)
{
    i++;
    while (format[i] != '\0' && (format[i] == '-' || format[i] == '+' ||
            format[i] == ' ' || format[i] == '0' || format[i] == '#')){
        if (format[i] == '-')
            flags->is_flag_minus = 1;
        if (format[i] == '+')
            flags->is_flag_plus = 1;
        if (format[i] == '0')
            flags->is_flag_zero = 1;
        if (format[i] == ' ')
            flags->is_flag_space = 1;
        if (format[i] == '#')
            flags->is_flag_diesis = 1;
        i++;
    }
    return i;
}

int check_precision(const char *format, int i, format_flags_t *flags)
{
    int is_true = 0;
    int precision = 0;
    int j = i + 1;

    flags->precision = 0;
    if (format[i] == '.')
        is_true = 1;
    else
        return i;
    if (is_true == 1){
        while (format[j] >= '0' && format[j] <= '9'){
            precision = precision * 10 + (format[j] - '0');
            j++;
        }
    }
    flags->precision = precision;
    return j;
}

int show_result(const char *format, int i, format_flags_t *flags)
{
    i = flag_manage(format, i, flags);
    i = width(format, i, flags);
    i = check_precision(format, i, flags);
    return i;
}

int my_printf(const char *format, ...)
{
    format_flags_t flags = {0};
    va_list list;
    int i = 0;
    number_format_t number;

    number.count = 0;
    va_start(list, format);
    while (format[i] != '\0'){
        if (format[i] == '%'){
            i = show_result(format, i, &flags);
            flag_creator(format[i], list, &flags, &number);
            flags = (format_flags_t){0};
        } else {
            my_putchar(format[i]);
            number.count++;
        }
        i++;
    }
    va_end(list);
    return number.count;
}
