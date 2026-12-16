/*
** EPITECH PROJECT, 2026
** %e and %E
** File description:
** scientific notation
*/

#include <stdio.h>
#include "my.h"
#include "printf.h"

void print_zero_case(char letter)
{
    if (letter == 'e')
        my_putstr("0.000000e+00");
    if (letter == 'E')
        my_putstr("0.000000E+00");
}

void print_result(int exponent, double value, char letter)
{
    print_float(value, 'f');
    if (letter == 'e')
        my_putchar('e');
    else
        my_putchar('E');
    if (exponent < 0){
        my_putchar('-');
        exponent *= -1;
    } else
        my_putchar('+');
    if (exponent < 10)
        my_putchar('0');
    my_put_nbr(exponent);
}

void print_scientific(double nb, char letter)
{
    double value = nb;
    int exponent = 0;

    if (nb == 0){
        print_zero_case(letter);
        return;
    }
    if (value < 0)
        value *= -1;
    while (value >= 10){
        value /= 10;
        exponent++;
    }
    while (value > 0 && value < 1){
        value *= 10;
        exponent--;
    }
    if (nb < 0)
        value *= -1;
    return print_result(exponent, value, letter);
}
