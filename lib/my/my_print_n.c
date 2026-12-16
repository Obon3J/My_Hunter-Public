/*
** EPITECH PROJECT, 2026
** print_n
** File description:
** my_printf
*/

#include "my.h"
#include <stdarg.h>

int my_print_n(va_list list, int count)
{
    int *ptr = va_arg(list, int *);

    if (ptr != 0)
        *ptr = count;
    return 0;
}
