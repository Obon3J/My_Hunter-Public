/*
** EPITECH PROJECT, 2026
** width
** File description:
** width
*/

#include <stdio.h>
#include "format_flags.h"
#include "my.h"

int int_lenght(int nb)
{
    int size = 0;

    if (nb == 0)
        size = 1;
    if (nb < 0){
        size++;
        nb *= -1;
    }
    while (nb > 0){
        nb /= 10;
        size++;
    }
    return size;
}

int unsigned_int_lenght(unsigned int nb)
{
    int size = 0;

    if (nb == 0)
        size = 1;
    while (nb > 0){
        nb /= 10;
        size++;
    }
    return size;
}

int check_letter(char letter, int nb)
{
    int size = 0;

    if (letter == 'u' || letter == 'd' || letter == 'i')
        size += int_lenght(nb);
    return size;
}

static void width_loop(int spaces, char character)
{
    while (spaces > 0){
        my_putchar(character);
        spaces--;
    }
}

void print_width(int width, int length, format_flags_t *flags)
{
    int spaces = width - length;
    char character = ' ';

    if (flags->is_flag_zero == 0 && flags->is_flag_minus == 0)
        width_loop(spaces, character);
    if (flags->is_flag_zero == 1 && flags->is_flag_minus == 0){
        character = '0';
        width_loop(spaces, character);
    }
    if (flags->is_flag_minus == 1)
        width_loop(spaces, character);
}

int width(char const *format, int i, format_flags_t *flags)
{
    int width = 0;

    flags->is_width_true = 0;
    flags->width_value = 0;
    if (format[i] >= '0' && format[i] <= '9'){
        flags->is_width_true = 1;
    }
    if (flags->is_width_true == 1){
        while (format[i] >= '0' && format[i] <= '9'){
            width = width * 10 + (format[i] - '0');
            i++;
        }
    }
    flags->width_value = width;
    return i;
}
